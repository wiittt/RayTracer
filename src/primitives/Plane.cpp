/*
** EPITECH PROJECT, 2025
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** Plane.cpp
*/

#include "primitives/Plane.hpp"
#include <random>
#include <cmath>

static double randDouble()
{
    static std::uniform_real_distribution<double> distribution(0.0, 1.0);
    static std::mt19937 generator;

    return distribution(generator);
}

static double randDouble(double min, double max)
{
    return min + (max - min) * randDouble();
}

static Math::Vector3D getRandomizedReflection(const Math::Vector3D &normalVect, const Math::Vector3D &reflectedDirection, double reflectivity)
{
    Math::Vector3D randomVec(randDouble(-1, 1), randDouble(-1, 1), randDouble(-1, 1));
    Math::Vector3D randomisedDir = normalVect + (randomVec * (1.0 / randomVec.getMagnitude()));
    Math::Vector3D finalReflectDir(
        (randomisedDir.x * (1.0 - reflectivity)) + (reflectedDirection.x * reflectivity),
        (randomisedDir.y * (1.0 - reflectivity)) + (reflectedDirection.y * reflectivity),
        (randomisedDir.z * (1.0 - reflectivity)) + (reflectedDirection.z * reflectivity)
    );
    return finalReflectDir * (1.0 / finalReflectDir.getMagnitude());
}

static RayTracer::hitInfo createMissHitInfo()
{
    RayTracer::hitInfo info;
    info.Hit = false;
    return info;
}

static Math::Vector3D calculateReflectedDirection(const Math::Vector3D &direction, const Math::Vector3D &normalVect)
{
    Math::Vector3D reflected = direction - (normalVect * (2.0 * direction.getDot(normalVect)));
    return reflected * (1.0 / reflected.getMagnitude());
}

RayTracer::hitInfo RayTracer::Plane::hit(const RayTracer::Ray &ray) const
{
    double denominator = ray._direction.getDot(_normal);

    if (std::abs(denominator) < 1e-6)
        return createMissHitInfo();

    Math::Vector3D difference = Math::Vector3D(_pos.x - ray._origin.x, _pos.y - ray._origin.y, _pos.z - ray._origin.z);
    double t = difference.getDot(_normal) / denominator;

    if (t < 0.001)
        return createMissHitInfo();

    Math::Point3D hitPoint = ray._origin + (ray._direction * t);
    Math::Vector3D normalVect = _normal;
    if (denominator > 0)
        normalVect = normalVect * -1.0;

    Math::Vector3D reflectedDirection = calculateReflectedDirection(ray._direction, normalVect);
    Math::Vector3D finalReflectDir = reflectedDirection;

    if (_material.getReflectivity() != 1.0)
        finalReflectDir = getRandomizedReflection(normalVect, reflectedDirection, _material.getReflectivity());

    RayTracer::hitInfo info;
    info.Hit = true;
    info.distance = getDistance(ray._origin, hitPoint);
    info.direction = finalReflectDir;
    info.hitPoint = hitPoint;
    info.material = getMaterial();
    info.isLight = false;

    return info;
}

