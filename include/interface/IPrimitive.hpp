/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** IPrimitive
*/

#ifndef IPRIMITIVE_HPP_
#define IPRIMITIVE_HPP_

#include "Ray.hpp"
#include "Material.hpp"
#include <utility>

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
class IPrimitive {
    public:
        virtual ~IPrimitive() = default;

        virtual hitInfo hit(const RayTracer::Ray &ray) const = 0;

        virtual std::string getType() const = 0;
        virtual Math::Point3D getPosition() const = 0;
        virtual double getScale() const = 0;
        virtual Math::Vector3D getRotation() const = 0;
        virtual Material getMaterial() const = 0;

        virtual void setPosition(const Math::Point3D &pos) = 0;
        virtual void setScale(double scale) = 0;
        virtual void setRotation(Math::Vector3D &rotation) = 0;
        virtual void setMaterial(const Material &material) = 0;

    };
}

#endif /* !IPRIMITIVE_HPP_ */
