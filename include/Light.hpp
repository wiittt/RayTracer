/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** Light
*/

#ifndef LIGHT_HPP_
#define LIGHT_HPP_
#include "Ray.hpp"
#include "ALight.hpp"
#include "RayTracer.hpp"

namespace RayTracer {
class Light : public ALight {
    public:
        Light() = default;
        Light(const Math::Point3D &center, const double &radius = 1, const double intensity = 1, const Math::Vector3D &color = Math::Vector3D(255, 255, 255), const Math::Vector3D &rotation = Math::Vector3D(), const double directionalAngle = 360) {
            _pos = center;
            _scale = radius;
            _intensity = intensity;
            _color = color;
            _angle = directionalAngle;
            _rotation = rotation;
        };
        ~Light() = default;
};
}

#endif /* !LIGHT_HPP_ */