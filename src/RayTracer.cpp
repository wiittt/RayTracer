/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** RayTracer
*/

#include "RayTracer.hpp"
#include "Parsing.hpp"

#include <iostream>
#include <algorithm>
#include <random>


void RayTracer::RayTracing::write_color(const Math::Vector3D &color)
{
    int x = std::clamp((int)(color.x + 25), 0, 255);
    int y = std::clamp((int)(color.y + 25), 0, 255);
    int z = std::clamp((int)(color.z + 25), 0, 255);

    _outputFile << x << " " << y << " " << z << "\n";
}

double RayTracer::RayTracing::random_double() const
{
    static std::uniform_real_distribution<double> distribution(0.0, 1.0);
    static std::mt19937 generator;
    
    return distribution(generator);
}

double RayTracer::RayTracing::random_double(double min, double max) const
{
    return min + (max-min) * random_double();
}

template <typename T>
RayTracer::hitInfo RayTracer::RayTracing::getClosestHit(const RayTracer::Ray &ray,
    const std::vector<std::unique_ptr<T>> &List) const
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

bool RayTracer::RayTracing::bounceOnClosestHit(RayTracer::Ray &ray) const
{
    RayTracer::hitInfo closestHit = getClosestHit<RayTracer::IPrimitive>(ray, _primitiveList);
    RayTracer::hitInfo lightHit = getClosestHit<RayTracer::ILight>(ray, _lightList);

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

void RayTracer::RayTracing::bounceRay(RayTracer::Ray &ray) const
{
    for (size_t bounceCount = 0; bounceCount < _bounceLimit; bounceCount++) {
        if (bounceOnClosestHit(ray))
            break;
    }
}

void RayTracer::RayTracing::renderPixel(int x, int y)
{
    double u = (x + random_double(0, 1)) / (_cam._resolution[0] - 1);
    double v = (y + random_double(0, 1)) / (_cam._resolution[1] - 1);
    Math::Vector3D pixelColor(0, 0, 0);
    RayTracer::Ray ray = _cam.ray(u, v);

    for (size_t aaX = 0; aaX < _antiAliasingX; aaX++) {
        bounceRay(ray);
        pixelColor.x += ray.color.x;
        pixelColor.y += ray.color.y;
        pixelColor.z += ray.color.z;
    }
    pixelColor.x /= _antiAliasingX;
    pixelColor.y /= _antiAliasingX;
    pixelColor.z /= _antiAliasingX;
    write_color(pixelColor);
}

int RayTracer::RayTracing::startRendering()
{
    for (int y = _cam._resolution[1] - 1; y >= 0; y--) {
        for (int x = 0; x < _cam._resolution[0]; x++) {
            renderPixel(x, y);
        }
    }
    return 0;
}

void RayTracer::RayTracing::initRayTracing(const char *config)
{
    Parsing parser(config);
    _cam = parser.getCamera();
    _primitiveList = parser.getPrimitives();
    _lightList = parser.getLights();

    // A rajouter dans le parsing
    size_t bounceLimit = 5;
    int aliasingX = 64;
    _bounceLimit = bounceLimit;
    _antiAliasingX = aliasingX;

    std::string outputFileName = "output.ppm";
    _outputFile.open(outputFileName, std::ios::out | std::ios::trunc);
    if (!_outputFile.is_open()) {
        throw RayTracer::initRayTracingException("Failed to open output file" +
            outputFileName + "for writing.");
    }
    _outputFile << "P3\n" << _cam._resolution[0] << " " << _cam._resolution[1] << "\n255\n";
}