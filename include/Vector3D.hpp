/*
** EPITECH PROJECT, 2026
** raytracer
** File description:
** Vector3D
*/

#ifndef VECTOR3D_HPP_
#define VECTOR3D_HPP_
#include <cmath>
#include <iostream>

namespace Math {
class Vector3D {
    public:
        Vector3D(double pos_x, double pos_y, double pos_z) : x(pos_x), y(pos_y), z(pos_z) {};
        Vector3D(double ox, double oy, double oz, double dx, double dy, double dz)
            : x(dx - ox), y(dy - oy), z(dz - oz) {};
        Vector3D() : x(0), y(0), z(0) {};
        ~Vector3D() = default;

        Vector3D operator-(const Vector3D &toSub) const
        {
            return Vector3D((x - toSub.x), (y - toSub.y), (z - toSub.z));
        }
        Vector3D operator+(const Vector3D &toAdd) const
        {
            return Vector3D((x + toAdd.x), (y + toAdd.y), (z + toAdd.z));
        }
        Vector3D operator*(const Vector3D &toMult) const
        {
            return Vector3D((x * toMult.x), (y * toMult.y), (z * toMult.z));
        }
        Vector3D operator*(const double mult) const
        {
            return Vector3D((x * mult), (y * mult), (z * mult));
        }
        double getMagnitude() const
        {
            return std::sqrt(((x*x) + (y*y) + (z*z)));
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
};
}

inline std::ostream &operator<<(std::ostream &os, const Math::Vector3D &vector3D) {
    os << "x: " << vector3D.x << "   y: " << vector3D.y << "   z: " << vector3D.z;
    return os;
}

#endif /* !VECTOR3D_HPP_ */
