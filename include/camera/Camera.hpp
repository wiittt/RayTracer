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
#include <iostream>
#define ONE_FOURTY {256, 144}
#define FOUR_EIGHTY {854, 480}
#define HD {1920, 1080}
#define QHD {2560, 1440}
#define FOUR_K {3840, 2160}
#define EIGHT_K {7680, 4320}

class Camera {
    public:
        Camera() : _origin(Math::Point3D(0, 0, 0)), _rotation(Math::Vector3D()), _resolution(FOUR_EIGHTY), _fov(90), _screen(_origin), _gamma(20.0) {};
        Camera(Math::Point3D point, Math::Vector3D rotation, std::vector<int> resolution, int fov, size_t bounceLimit, int aliasingX, double gamma)
            : _origin(point), _rotation(rotation), _resolution(resolution), _fov(fov), _screen(_origin), _bounceLimit(bounceLimit), _aliasingX(aliasingX), _gamma(gamma * 10.0) {};
        ~Camera() = default;

        RayTracer::Ray ray(double u, double v);

        Math::Point3D _origin;
        Math::Vector3D _rotation;
        std::vector<int> _resolution;
        int _fov;
        Rectangle3D _screen;
        size_t _bounceLimit;
        int _aliasingX;
        double _gamma;
    protected:
    private:
};

#endif /* !CAMERA_HPP_ */
