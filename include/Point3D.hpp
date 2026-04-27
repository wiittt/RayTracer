/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Point3D
*/

#ifndef POINT3D_HPP_
#define POINT3D_HPP_
#include "Vector3D.hpp"

namespace Math {
class Point3D {
    public:
        Point3D() = default;
        Point3D(double px, double py, double pz) : x(px), y(py), z(pz) {};
        Point3D(const Math::Point3D &other) : x(other.x), y(other.y), z(other.z) {};
        ~Point3D() = default;

        Point3D operator+(const Math::Vector3D &other) const {
            Point3D point((x + other.x), (y + other.y), (z + other.z));
            return point;
        }
        Point3D operator-(const Point3D &other) {
            Point3D point((x - other.x), (y - other.y), (z - other.z));
            return point;
        }
        double getDot(const Point3D &other) const
        {
            return ((x * other.x) + (y * other.y) + (z * other.z));
        }
        double getDot(const Vector3D &other) const
        {
            return ((x * other.x) + (y * other.y) + (z * other.z));
        }
        double getSelfDot() const
        {
            return ((x * x) + (y * y) + (z * z));
        }

        double x;
        double y;
        double z;
    protected:
    private:
};
}

#endif /* !POINT3D_HPP_ */
