/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** Cone.cpp
*/

#include "primitives/Cone.hpp"
#include <random>
#include <cmath>

double RayTracer::Cone::randDouble() const
{
    static std::uniform_real_distribution<double> distribution(0.0, 1.0);
    static std::mt19937 generator;

    return distribution(generator);
}

double RayTracer::Cone::randDouble(double min, double max) const
{
    return min + (max - min) * randDouble();
}

Math::Vector3D RayTracer::Cone::getRandomizedReflection(const Math::Vector3D &normalVect, const Math::Vector3D &reflectedDirection, double reflectivity) const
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

RayTracer::hitInfo RayTracer::Cone::createMissHitInfo() const
{
    RayTracer::hitInfo info;
    info.Hit = false;
    return info;
}

Math::Vector3D RayTracer::Cone::calculateReflectedDirection(const Math::Vector3D &direction, const Math::Vector3D &normalVect) const
{
    Math::Vector3D reflected = direction - (normalVect * (2.0 * direction.getDot(normalVect)));
    return reflected * (1.0 / reflected.getMagnitude());
}

double RayTracer::Cone::getValidIntersection(double a, double b, double discriminant) const
{
    double t1 = (-b - std::sqrt(discriminant)) / (2.0 * a);
    double t2 = (-b + std::sqrt(discriminant)) / (2.0 * a);
    double t = -1.0;

    if (t1 > 0.001) t = t1;
    if (t2 > 0.001 && (t1 <= 0.001 || t2 < t1)) t = t2;
    return t;
}

double RayTracer::Cone::getConeIntersection(const RayTracer::Ray &ray) const
{
    Math::Vector3D delta = Math::Vector3D(ray._origin.x - _pos.x, ray._origin.y - _pos.y, ray._origin.z - _pos.z);
    double kSquared = std::cos(_angle) * std::cos(_angle);
    double dotDirAxis = ray._direction.getDot(_axis);
    double dotDeltaAxis = delta.getDot(_axis);

    double a = (dotDirAxis * dotDirAxis) - (ray._direction.getSelfDot() * kSquared);
    double b = 2.0 * ((dotDirAxis * dotDeltaAxis) - (ray._direction.getDot(delta) * kSquared));
    double c = (dotDeltaAxis * dotDeltaAxis) - (delta.getSelfDot() * kSquared);
    double discriminant = (b * b) - (4.0 * a * c);

    if (discriminant < 0) return -1.0;
    return getValidIntersection(a, b, discriminant);
}

Math::Vector3D RayTracer::Cone::getConeNormal(const Math::Point3D &hitPoint) const
{
    Math::Vector3D v = Math::Vector3D(hitPoint.x - _pos.x, hitPoint.y - _pos.y, hitPoint.z - _pos.z);
    double kSquared = std::cos(_angle) * std::cos(_angle);
    double m = v.getDot(_axis);
    
    Math::Vector3D normalVect = v - (_axis * (m / kSquared));
    return normalVect * (1.0 / normalVect.getMagnitude());
}

RayTracer::hitInfo RayTracer::Cone::buildConeHitInfo(const RayTracer::Ray &ray, const Math::Point3D &hitPoint, const Math::Vector3D &normalVect, double dis) const
{
    Math::Vector3D reflectedDirection = calculateReflectedDirection(ray._direction, normalVect);
    Math::Vector3D finalReflectDir = reflectedDirection;

    if (_material.getReflectivity() != 1.0)
        finalReflectDir = getRandomizedReflection(normalVect, reflectedDirection, _material.getReflectivity());

    RayTracer::hitInfo info;
    info.Hit = true;
    info.distance = dis;
    info.direction = finalReflectDir;
    info.hitPoint = hitPoint;
    info.material = _material;
    info.isLight = false;
    return info;
}

RayTracer::hitInfo RayTracer::Cone::hit(const RayTracer::Ray &ray) const
{
    double t = getConeIntersection(ray);

    if (t < 0.001)
        return createMissHitInfo();

    Math::Point3D hitPoint = ray._origin + (ray._direction * t);
    Math::Vector3D normalVect = getConeNormal(hitPoint);

    return buildConeHitInfo(ray, hitPoint, normalVect, getDistance(ray._origin, hitPoint));
}