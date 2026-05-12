/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** main
*/
#include <iostream>
#include <vector>
#include <memory>
#include "primitives/Plane.hpp"
#include <algorithm>
#include <random>
#include "Sphere.hpp"
#include "Light.hpp"
#include "Camera.hpp"
#include "primitives/Plane.hpp"

void write_color(const Math::Vector3D &color)
{
    int x = std::clamp((int)(color.x + 25), 0, 255);
    int y = std::clamp((int)(color.y + 25), 0, 255);
    int z = std::clamp((int)(color.z + 25), 0, 255);

    std::cout << x << " " << y << " " << z << "\n";
}

static double random_double()
{
    static std::uniform_real_distribution<double> distribution(0.0, 1.0);
    static std::mt19937 generator;
    
    return distribution(generator);
}

static double random_double(double min, double max)
{
    return min + (max-min) * random_double();
}

template <typename T>
static RayTracer::hitInfo getClosestHit(const RayTracer::Ray &ray, const std::vector<std::unique_ptr<T>> &List)
{
    RayTracer::hitInfo closestHit;

    for (const auto &object : List) {
        RayTracer::hitInfo hitResult = object->hit(ray);   
        if (!hitResult.Hit)
            continue;
        if (!closestHit.Hit || hitResult.distance < closestHit.distance)
            closestHit = hitResult;
    }
    return closestHit;
}

static bool bounceOnClosestHit(RayTracer::Ray &ray, const std::vector<std::unique_ptr<RayTracer::IPrimitive>> &PrimitiveList, const std::vector<std::unique_ptr<RayTracer::ILight>> &LightList)
{
    RayTracer::hitInfo closestHit = getClosestHit<RayTracer::IPrimitive>(ray, PrimitiveList);
    RayTracer::hitInfo lightHit = getClosestHit<RayTracer::ILight>(ray, LightList);

    if (lightHit.Hit && (!closestHit.Hit || lightHit.distance < closestHit.distance))
        closestHit = lightHit;
    if (!closestHit.Hit && !lightHit.Hit)
        return true;
    if (closestHit.isLight) {
        ray.computeFinalColor(closestHit.material.getColor(), closestHit.material.getluminescence());
        return true;
    } else {
        ray._origin = closestHit.hitPoint;
        ray._direction = closestHit.direction;
        ray.addColor(closestHit.material.getColor());
        return false;
    }
}

static void bounceRay(RayTracer::Ray &ray, const std::vector<std::unique_ptr<RayTracer::IPrimitive>> &PrimitiveList, const std::vector<std::unique_ptr<RayTracer::ILight>> &LightList, size_t bounceLimit)
{
    for (size_t bounceCount = 0; bounceCount < bounceLimit; bounceCount++) {
        if (bounceOnClosestHit(ray, PrimitiveList, LightList))
            break;
    }
}

int main()
{
    Camera cam;
    std::vector<std::unique_ptr<RayTracer::IPrimitive>> PrimitiveList;
    std::vector<std::unique_ptr<RayTracer::ILight>> LightList;
    RayTracer::Sphere s(Math::Point3D(0, 0, -1), 0.2, RayTracer::Material(Math::Vector3D(0, 0, 255), 0.2, 0, 0));
    RayTracer::Sphere s1(Math::Point3D(-0.4, 0, -1.2), 0.2, RayTracer::Material(Math::Vector3D(255, 0, 0), 1, 0, 0));
    RayTracer::Sphere planeSphere(Math::Point3D(0.1, -15.2, -1.1), 15, RayTracer::Material(Math::Vector3D(255, 255, 255), 0, 0, 0));
    RayTracer::Light l(Math::Point3D(-0.2, 1.5, -1.1), 1, 1.0, Math::Vector3D(255, 255, 255));
    //RayTracer::Plane plane(Math::Point3D(0, 0, 0), Math::Vector3D(1, 0, 1), RayTracer::Material(Math::Vector3D(255, 255, 255), 0, 0, 0));

    LightList.push_back(std::make_unique<RayTracer::Light>(l));
    PrimitiveList.push_back(std::make_unique<RayTracer::Sphere>(s));
    PrimitiveList.push_back(std::make_unique<RayTracer::Sphere>(s1));
    PrimitiveList.push_back(std::make_unique<RayTracer::Sphere>(planeSphere));
    // Ajout d'un plan vertical à droite de la sphère rouge pour qu'il soit visible (couleur verte)
    PrimitiveList.push_back(std::make_unique<RayTracer::Plane>(
        Math::Point3D(0.5, 0, 0),
        Math::Vector3D(-1, 0, 0),
        RayTracer::Material(Math::Vector3D(0, 255, 0), 0, 0, 0)
    ));
    
    int width = cam._resolution[0];
    int height = cam._resolution[1];
    size_t bounceLimit = 5;
    int aliasingX = 64;

    std::cout << "P3\n" << width << " " << height << "\n255\n";
    for (int y = height - 1; y >= 0; y--) {
        for (int x = 0; x < width; x++) {
            Math::Vector3D pixelColor(0, 0, 0);
            for (int aaX = 0; aaX < aliasingX; aaX++) {
                double u = (x + random_double(0, 1)) / (width - 1);
                double v = (y + random_double(0, 1)) / (height - 1);
                RayTracer::Ray r = cam.ray(u, v);
                bounceRay(r, PrimitiveList, LightList, bounceLimit);
                pixelColor.x += r.color.x;
                pixelColor.y += r.color.y;
                pixelColor.z += r.color.z;
            }
            pixelColor.x /= aliasingX;
            pixelColor.y /= aliasingX;
            pixelColor.z /= aliasingX;
            write_color(pixelColor);
        }
    }
    return 84;
}