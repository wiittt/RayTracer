/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Ray
*/

#ifndef RAY_HPP_
#define RAY_HPP_
#include "Vector3D.hpp"
#include "Point3D.hpp"

namespace RayTracer {
class Ray {
    public:
        Ray() = default;
        Ray(const Math::Point3D &origin, const Math::Vector3D &direction)
            : _origin(origin), _direction(direction), intensity(0) {};
        ~Ray() = default;

        Math::Point3D _origin;
        Math::Vector3D _direction;

        double getIntensity() const { return intensity; }
        void setIntensity(double val) { intensity = val; }
    protected:
    private:
        double intensity;
        Math::Vector3D color;
};
}

#endif /* !RAY_HPP_ */
