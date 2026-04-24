/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Rectangle3D
*/


#ifndef RECTANGLE3D_HPP_
#define RECTANGLE3D_HPP_
#include "Ray.hpp"

class Rectangle3D {
    public:
        Rectangle3D() : _origin(0, 0, 0), _bottom_side(1, 0, 0), _left_side(0, 1, 0) {};


        Rectangle3D(Math::Point3D p) : _origin(p.x, p.y, p.z), _bottom_side(1, 0, 0), _left_side(0, 1, 0) {};
        Rectangle3D(double x, double y, double z) : _origin(x, y, z), _bottom_side(1, 0, 0), _left_side(0, 1, 0) {};
        ~Rectangle3D() = default;

        Math::Point3D pointAt(double u, double v);

        Math::Point3D _origin;
        Math::Vector3D _bottom_side;
        Math::Vector3D _left_side;
    protected:
    private:
};

#endif /* !RECTANGLE3D_HPP_ */
