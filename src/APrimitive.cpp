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

double RayTracer::APrimitive::getOpacity() const
{
    return _opacity;
}

RayTracer::Material RayTracer::APrimitive::getMaterial() const
{
    return _material;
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

void RayTracer::APrimitive::setOpacity(double opacity)
{
    if (opacity > 1)
        _opacity = 1;
    else if (opacity < 0)
        _opacity = 0;
    else
        _opacity = opacity;
}

void RayTracer::APrimitive::setMaterial(const RayTracer::Material &material)
{
    _material = material;
}