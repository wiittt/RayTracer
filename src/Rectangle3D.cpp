/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Rectangle3D
*/

#include "Rectangle3D.hpp"

Math::Point3D Rectangle3D::pointAt(double u, double v)
{
    if ((u < 0 || u > 1) || (v < 0 || v > 1))
        return Math::Point3D();
    Math::Point3D point(_origin);
    point.x = point.x + (_bottom_side.x * u);
    point.y = point.y + (_left_side.y * v);
    return point;
}