/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** Plane.hpp
*/
    
#ifndef PLANE_HPP_
#define PLANE_HPP_
#include "Ray.hpp"
#include "APrimitive.hpp"

namespace RayTracer {
class Plane : public APrimitive {
    public:
        Plane() = default;
        Plane(const Math::Point3D &point, const Math::Vector3D &normal, const Material &material)
        {
            _pos = point;
            _scale = 1.0;
            _material = material;
            _normal = normal;
        };
        ~Plane() = default;

        hitInfo hit(const RayTracer::Ray &ray) const;

    private:
        Math::Vector3D _normal;
};
}
#endif /* !PLANE_HPP_ */
