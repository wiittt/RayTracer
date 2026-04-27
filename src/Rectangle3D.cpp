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
    return _origin + (_bottom_side * u) + (_left_side * v);
}