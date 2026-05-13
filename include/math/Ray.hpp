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
        Ray() : _origin(Math::Point3D()), _direction(Math::Vector3D()), addedColor(Math::Vector3D(1, 1, 1)), color(Math::Vector3D(0, 0, 0)) {};
        Ray(const Math::Point3D &origin, const Math::Vector3D &direction)
            : _origin(origin), _direction(direction), addedColor(Math::Vector3D(1, 1, 1)), color(Math::Vector3D(0, 0, 0)) {};
        ~Ray() = default;

        Math::Point3D _origin;
        Math::Vector3D _direction;

        void addColor(const Math::Vector3D &color) {
            addedColor.x *= color.x / 255.0;
            addedColor.y *= color.y / 255.0;
            addedColor.z *= color.z / 255.0;
        }
        void computeFinalColor(const Math::Vector3D &lightColor, double intensity) {
            color.x = addedColor.x * lightColor.x * intensity;
            color.y = addedColor.y * lightColor.y * intensity;
            color.z = addedColor.z * lightColor.z * intensity;
        }
        
        Math::Vector3D addedColor;
        Math::Vector3D color;
    protected:
    private:
};
}

#endif /* !RAY_HPP_ */
