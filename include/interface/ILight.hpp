/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** ILight
*/

#ifndef ILIGHT_HPP_
#define ILIGHT_HPP_

#include "Ray.hpp"
#include "Globals.hpp"
#include "Vector3D.hpp"

namespace RayTracer {
class ILight {
    public:
    virtual ~ILight() = default;

    virtual RayTracer::hitInfo hit(const RayTracer::Ray &ray) const = 0;
    // Directional light function to add

    virtual void setColor(const Math::Vector3D &color) = 0;
    virtual void setIntensity(double intensity) = 0;

    virtual Math::Vector3D getColor() const = 0;
    virtual double getIntensity() const = 0;
};
}

#endif /* !ILIGHT_HPP_ */
