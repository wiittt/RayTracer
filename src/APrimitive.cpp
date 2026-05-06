/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** APrimitive
*/

#include "APrimitive.hpp"

// Getters
Math::Point3D RayTracer::APrimitive::getPosition() const
{
    return _pos;
}

double RayTracer::APrimitive::getScale() const
{
    return _scale;
}

Math::Vector3D RayTracer::APrimitive::getRotation() const
{
    return _rotation;
}

RayTracer::Material RayTracer::APrimitive::getMaterial() const
{
    return _material;
}

std::string RayTracer::APrimitive::getType() const
{
    return _type;
}

double RayTracer::APrimitive::getDistance(const Math::Point3D &a, const Math::Point3D &b) const
{   
    double distanceX = a.x - b.x;
    double distanceY = a.y - b.y;
    double distanceZ = a.z - b.z;

    return distanceX * distanceX + distanceY * distanceY + distanceZ * distanceZ;
}

// Setters
void RayTracer::APrimitive::setPosition(const Math::Point3D &pos)
{
    _pos = pos;
}

void RayTracer::APrimitive::setScale(double scale)
{
    if (scale < 0)
        return;
    _scale = scale;
}

void RayTracer::APrimitive::setRotation(Math::Vector3D &rotation)
{
    _rotation = rotation;
}

void RayTracer::APrimitive::setMaterial(const RayTracer::Material &material)
{
    _material = material;
}