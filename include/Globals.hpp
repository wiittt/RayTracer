/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** Globals
*/

#ifndef GLOBALS_HPP_
#define GLOBALS_HPP_
#include "Material.hpp"
#include "Vector3D.hpp"
#include "Point3D.hpp"

namespace RayTracer {

    struct hitInfo
    {
        bool Hit = false;
        double distance = 0.0;
        Math::Point3D hitPoint;
        Math::Vector3D direction;
        Material material;
        bool isLight = false;
    };

}

#endif /* !GLOBALS_HPP_ */
