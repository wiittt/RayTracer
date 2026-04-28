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

class IPrimitive {
    public:
        virtual ~IPrimitive() = default;

        virtual bool hit(const RayTracer::Ray &ray) const = 0;

        virtual Math::Point3D getPosition() const = 0;
        virtual double getScale() const = 0;
        virtual double getRotation() const = 0;
        virtual double getOpacity() const = 0;
        virtual Material getMaterial() const = 0;

        virtual void setPosition(const Math::Point3D &pos) = 0;
        virtual void setScale(double scale) = 0;
        virtual void setRotation(double rotation) = 0;
        virtual void setOpacity(double opacity) = 0;
        virtual void setMaterial(const Material &material) = 0;

    private:
        Math::Point3D _pos;
        double _scale;
        double _rotation;
        double _opacity;
        Material _material;
};

#endif /* !IPRIMITIVE_HPP_ */
