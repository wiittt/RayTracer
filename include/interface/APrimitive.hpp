/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** APrimitive
*/

#ifndef APRIMITIVE_HPP_
#define APRIMITIVE_HPP_
#include "IPrimitive.hpp"

namespace RayTracer {
class APrimitive {
    public:
        ~APrimitive() = default;

        Math::Point3D getPosition() const {};
        double getScale() const {};
        Math::Vector3D getRotation() const {};
        double getOpacity() const {};
        Material getMaterial() const {};

        void setPosition(const Math::Point3D &pos) {};
        void setScale(double scale) {};
        void setRotation(Math::Vector3D &rotation) {};
        void setOpacity(double opacity) {};
        void setMaterial(const Material &material) {};

    protected:
        APrimitive() = default;
    private:
        Math::Point3D _pos;
        double _scale;
        Math::Vector3D _rotation;
        double _opacity;
        Material _material;
};
}

#endif
