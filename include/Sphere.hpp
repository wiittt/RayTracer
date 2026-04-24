/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Sphere
*/

#ifndef SPHERE_HPP_
#define SPHERE_HPP_
#include "Ray.hpp"

namespace RayTracer {
class Sphere {
    public:
        Sphere() = default;
        Sphere(const Math::Point3D &center, const double &radius)
            : _center(center), _radius(radius) {};
        ~Sphere() = default;

        bool hit(const RayTracer::Ray &ray) const;

        Math::Point3D _center;
        double _radius;
    protected:
    private:
};
}

#endif /* !SPHERE_HPP_ */
