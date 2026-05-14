/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** Cone.hpp
*/

#ifndef CONE_HPP_
#define CONE_HPP_
#include "Ray.hpp"
#include "APrimitive.hpp"

namespace RayTracer {
class Cone : public APrimitive {
    public:
        Cone() = default;
        Cone(const Math::Point3D &vertex, const Math::Vector3D &axis, double angle, const Material &material)
        {
            _pos = vertex;
            _axis = axis * (1.0 / axis.getMagnitude());
            _angle = angle;
            _material = material;
        };
        ~Cone() = default;

        hitInfo hit(const RayTracer::Ray &ray) const override;

    private:
        double randDouble() const;
        double randDouble(double min, double max) const;
        Math::Vector3D getRandomizedReflection(const Math::Vector3D &normalVect, const Math::Vector3D &reflectedDirection, double reflectivity) const;
        RayTracer::hitInfo createMissHitInfo() const;
        Math::Vector3D calculateReflectedDirection(const Math::Vector3D &direction, const Math::Vector3D &normalVect) const;
        double getValidIntersection(double a, double b, double discriminant) const;
        double getConeIntersection(const RayTracer::Ray &ray) const;
        Math::Vector3D getConeNormal(const Math::Point3D &hitPoint) const;
        RayTracer::hitInfo buildConeHitInfo(const RayTracer::Ray &ray, const Math::Point3D &hitPoint, const Math::Vector3D &normalVect, double dis) const;

        Math::Vector3D _axis;
        double _angle;
};
}
#endif /* !CONE_HPP_ */
