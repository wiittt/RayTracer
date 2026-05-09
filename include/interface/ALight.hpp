/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** ALight
*/

#ifndef ALIGHT_HPP_
#define ALIGHT_HPP_
#include "ILight.hpp"
#include "Point3D.hpp"

namespace RayTracer {
class ALight : public ILight {
    public:
        ~ALight() = default;

        // Direction to add

        RayTracer::hitInfo hit(const RayTracer::Ray &ray) const;
        

        double getDistance(const Math::Point3D &a, const Math::Point3D &b) const;
        void setColor(const Math::Vector3D &color) {
            _color = color;
        }
        void setIntensity(double intensity) {
            _intensity = intensity;
        }

        Math::Vector3D getColor() const {
            return _color;
        }
        double getIntensity() const {
            return _intensity;
        }
    
    protected:
        ALight() = default;
        Math::Point3D _pos;
        Math::Vector3D _color;
        double _intensity;
        double _scale;
        double _angle;
        Math::Vector3D _rotation;
};
}

#endif /* !ALIGHT_HPP_ */
