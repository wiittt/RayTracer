/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** Material
*/

#include "Material.hpp"


Math::Vector3D RayTracer::Material::computeColor(Math::Vector3D &otherColor) const
{
    (void)otherColor;
    return Math::Vector3D();
}


// Setters
void RayTracer::Material::setColor(const Math::Vector3D &color)
{
    _color = color;
}

void RayTracer::Material::setReflectivity(double reflectivity)
{
    _reflectivity = reflectivity;
}

void RayTracer::Material::setTransparency(double transparency)
{
    _transparency = transparency;
}

void RayTracer::Material::setluminescence(double luminescence)
{
    _luminescence = luminescence;
}


// Getters
Math::Vector3D RayTracer::Material::getColor() const
{
    return _color;
}

double RayTracer::Material::getReflectivity() const
{
    return _reflectivity;
}

double RayTracer::Material::getTransparency() const
{
    return _transparency;
}

double RayTracer::Material::getluminescence() const
{
    return _luminescence;
}

