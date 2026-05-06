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
        Sphere(const Math::Point3D &center, const double &radius,
        const Material &material, const std::string &type = "Sphere")
        {
            _pos = center;
            _scale = radius;
            _material = material;
            _type = type;
            _rotation = Math::Vector3D();
        };
        ~Sphere() = default;

        hitInfo hit(const RayTracer::Ray &ray) const;
        Math::Vector3D getRandomizedReflection(const Math::Vector3D &normalVect,
            const Math::Vector3D &reflectedDirection) const;
        
    private:
};
}

#endif /* !SPHERE_HPP_ */
