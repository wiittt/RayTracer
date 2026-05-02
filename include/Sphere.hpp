/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Sphere
*/

#ifndef SPHERE_HPP_
#define SPHERE_HPP_
#include "Ray.hpp"
#include "APrimitive.hpp"

namespace RayTracer {
class Sphere : public APrimitive {
    public:
        Sphere() = default;
        Sphere(const Math::Point3D &center, const double &radius, const Material &material, const double opacity) {
            _pos = center;
            _scale = radius;
            _material = material;
            _opacity = opacity;
        };
        ~Sphere() = default;

        bool hit(const RayTracer::Ray &ray) const;

    private:
};
}

#endif /* !SPHERE_HPP_ */
