/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Sphere
*/

#include "Sphere.hpp"
#include <random>

static double randDouble()
{
    static std::uniform_real_distribution<double> distribution(0.0, 1.0);
    static std::mt19937 generator;
    
    return distribution(generator);
}

static double randDouble(double min, double max)
{
    return min + (max-min) * randDouble();
}

Math::Vector3D RayTracer::Sphere::getRandomizedReflection(const Math::Vector3D &normalVect,
    const Math::Vector3D &reflectedDirection) const
{
    Math::Vector3D randomVec(randDouble(-1, 1), randDouble(-1, 1), randDouble(-1, 1));
    Math::Vector3D randomisedDir = normalVect + (randomVec * (1.0 /randomVec.getMagnitude()));
    double reflectivity = _material.getReflectivity();
    Math::Vector3D finalReflectDir((randomisedDir.x * (1.0 - reflectivity)) +
        (reflectedDirection.x * reflectivity),
        (randomisedDir.y * (1.0 - reflectivity)) +
        (reflectedDirection.y * reflectivity),
        (randomisedDir.z * (1.0 - reflectivity)) +
        (reflectedDirection.z * reflectivity));
    return finalReflectDir * (1.0 / finalReflectDir.getMagnitude());
}

RayTracer::hitInfo RayTracer::Sphere::setHitInfo(const RayTracer::Ray &ray,
    Math::Point3D &hitPoint, Math::Vector3D &finalReflectDir) const
{
    RayTracer::hitInfo spherehitInfo;

    spherehitInfo.Hit = true;
    spherehitInfo.distance = getDistance(ray._origin, hitPoint);
    spherehitInfo.direction = finalReflectDir;
    spherehitInfo.hitPoint = hitPoint;
    spherehitInfo.material = getMaterial();
    spherehitInfo.isLight = false;
    return spherehitInfo;
}

RayTracer::hitInfo RayTracer::Sphere::hit(const RayTracer::Ray &ray) const
{
    Math::Point3D P((_pos.x - ray._origin.x), (_pos.y - ray._origin.y), (_pos.z - ray._origin.z));
    double a = ray._direction.getSelfDot();
    double b = -2.0 * P.getDot(ray._direction);
    double c = P.getSelfDot() - (_scale * _scale);
    double d = (b * b) - (4 * a * c);

    if (d < 0)
        return RayTracer::hitInfo();
    double intersection = (-b - std::sqrt(d)) / (2.0 * a);
    if (intersection < 0.001)
        return RayTracer::hitInfo();
    Math::Point3D hitPoint = ray._origin + (ray._direction * intersection);
    Math::Vector3D normalVect(hitPoint.x - _pos.x, hitPoint.y - _pos.y, hitPoint.z - _pos.z);
    normalVect = normalVect * (1.0 / normalVect.getMagnitude());
    Math::Vector3D reflectedDirection = ray._direction - (normalVect * (2.0 * ray._direction.getDot(normalVect)));
    reflectedDirection = reflectedDirection * (1.0 / reflectedDirection.getMagnitude());
    Math::Vector3D finalReflectDir;
    finalReflectDir = (_material.getReflectivity() != 1.0) ?
        getRandomizedReflection(normalVect, reflectedDirection) : reflectedDirection;
    return setHitInfo(ray, hitPoint, finalReflectDir);
}