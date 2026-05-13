/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Rectangle3D
*/


#ifndef RECTANGLE3D_HPP_
#define RECTANGLE3D_HPP_
#include "Ray.hpp"
#define ASPECT_RATIO 16.0/9.0

class Rectangle3D {
    public:
        Rectangle3D() : _origin(-ASPECT_RATIO/2.0, -0.5, -1), _bottom_side(ASPECT_RATIO, 0, 0), _left_side(0, 1, 0) {};
        Rectangle3D(Math::Point3D p) : _origin(p.x - ASPECT_RATIO/2.0, p.y - 0.5, p.z - 1), _bottom_side(ASPECT_RATIO, 0, 0), _left_side(0, 1, 0) {};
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
