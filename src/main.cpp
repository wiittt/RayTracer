/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** main
*/
#include "Sphere.hpp"
#include "Light.hpp"
#include <iostream>
#include "Camera.hpp"
#include <vector>
#include <memory>
#include <algorithm>
#include <random>

void write_color(const Math::Vector3D &color)
{
    // si + de 255 ca met a 255 et si moins alors 0
    int x = std::clamp((int)(color.x), 0, 255);
    int y = std::clamp((int)(color.y), 0, 255);
    int z = std::clamp((int)(color.z), 0, 255);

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


static bool bounceOnClosestHit(RayTracer::Ray &ray, const std::vector<std::shared_ptr<RayTracer::IPrimitive>> &PrimitiveList)
{
    RayTracer::hitInfo closestHit;

    for (const auto &primitive : PrimitiveList) {
        RayTracer::hitInfo hitResult = primitive->hit(ray);   
        if (!hitResult.Hit)
            continue;
        if (!closestHit.Hit || hitResult.distance < closestHit.distance)
            closestHit = hitResult;
    }
    if (!closestHit.Hit)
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

static void bounceRay(RayTracer::Ray &ray, const std::vector<std::shared_ptr<RayTracer::IPrimitive>> &PrimitiveList, size_t bounceLimit)
{
    for (size_t bounceCount = 0; bounceCount < bounceLimit; bounceCount++) {
        if (bounceOnClosestHit(ray, PrimitiveList))
            break;
    }
}

int main()
{
    Camera cam;
    std::vector<std::shared_ptr<RayTracer::IPrimitive>> PrimitiveList;
    RayTracer::Sphere s(Math::Point3D(0, 0, -1), 0.2, RayTracer::Material(Math::Vector3D(255, 0, 0), 0.5, 0, 0));
    RayTracer::Light l(Math::Point3D(0.5, 0.5, -1.5), 0.3, 3.0, Math::Vector3D(255, 255, 255));
    PrimitiveList.push_back(std::make_shared<RayTracer::Light>(l));
    PrimitiveList.push_back(std::make_shared<RayTracer::Sphere>(s));
    int width = cam._resolution[0];
    int height = cam._resolution[1];
    size_t bounceLimit = 5;
    int aliasingX = 64;

    std::cout << "P3\n" << width << " " << height << "\n255\n";
    for (int y = height - 1; y >= 0; y--) {
        for (int x = 0; x < width; x++) {
            Math::Vector3D pixelColor(0, 0, 0);
            for (int s = 0; s < aliasingX; s++) {
                double u = (x + random_double(0, 1)) / (width - 1);
                double v = (y + random_double(0, 1)) / (height - 1);
                RayTracer::Ray r = cam.ray(u, v);
                bounceRay(r, PrimitiveList, bounceLimit);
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