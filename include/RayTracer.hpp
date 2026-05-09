/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** RayTracer
*/

#ifndef RAYTRACER_HPP_
#define RAYTRACER_HPP_
#include "Point3D.hpp"
#include "Vector3D.hpp"
#include "Material.hpp"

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


#endif /* !RAYTRACER_HPP_ */
