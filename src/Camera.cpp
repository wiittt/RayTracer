/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Camera
*/

#include "Camera.hpp"

RayTracer::Ray Camera::ray(double u, double v)
{
    Math::Point3D rayTo(_screen.pointAt(u, v));
    Math::Vector3D rayDirection(_origin.x, _origin.y, _origin.z, rayTo.x, rayTo.y, rayTo.z);
    RayTracer::Ray newRay(_origin, Math::Vector3D(rayDirection));

    return newRay;
}