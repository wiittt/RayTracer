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
class APrimitive : public IPrimitive {
    public:
        ~APrimitive() = default;

        Math::Point3D getPosition() const;
        double getScale() const;
        Math::Vector3D getRotation() const;
        Material getMaterial() const;
        std::string getType() const;

        void setPosition(const Math::Point3D &pos);
        void setScale(double scale);
        void setRotation(Math::Vector3D &rotation);
        void setMaterial(const Material &material);

        double getDistance(const Math::Point3D &a, const Math::Point3D &b) const;

    protected:
        APrimitive() = default;
        Math::Point3D _pos;
        double _scale;
        Math::Vector3D _rotation;
        Material _material;
        std::string _type;

};
}

#endif
