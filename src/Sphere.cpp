/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Sphere
*/

#include "Sphere.hpp"


bool RayTracer::Sphere::hit(const RayTracer::Ray &ray) const
{
    Math::Point3D P((_center.x - ray._origin.x), (_center.y - ray._origin.y), (_center.z - ray._origin.z));
    double a = ray._direction.getSelfDot();
    double b = -2.0 * P.getDot(ray._direction);
    double c = P.getSelfDot() - (_radius * _radius);
    double d = (b * b) - (4 * a * c);

    return d >= 0;
}