/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** Camera
*/

#ifndef CAMERA_HPP_
#define CAMERA_HPP_
#include "Point3D.hpp"
#include "Rectangle3D.hpp"
#include <vector>

class Camera {
    public:
        Camera() : _origin(Math::Point3D(0, 0, 0)), _rotation(0), _resolution({1920, 1080}), _fov(90), _screen(_origin) {};
        Camera(Math::Point3D point, double rotation, std::vector<int> resolution, int fov)
            : _origin(point), _rotation(rotation), _resolution(resolution), _fov(fov), _screen(_origin) {};
        ~Camera() = default;

        RayTracer::Ray ray(double u, double v);

        Math::Point3D _origin;
        double _rotation;
        std::vector<int> _resolution;
        int _fov;
        Rectangle3D _screen;
    protected:
    private:
};

#endif /* !CAMERA_HPP_ */
