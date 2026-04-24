/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** main
*/
#include "Sphere.hpp"
#include <iostream>
#include "Camera.hpp"

void write_color(const Math::Vector3D &color)
{
    std::cout << color.x << " " << color.y << " " << color.z << "\n";
}

int main()
{
    Camera cam;
    RayTracer::Sphere s(Math::Point3D(100, 40, 0), 0.5);
    std::cout << "P3\n1920 1080\n255\n";
    for (int y = cam._origin.y; y < cam._origin.y + cam._resolution[1]; y++) {
        for (int x = cam._origin.x; x < cam._origin.x + cam._resolution[0]; x++) {
            double u = x / (cam._origin.x + cam._resolution[0]);
            double v = y / (cam._origin.y + cam._resolution[1]);
            RayTracer::Ray r = cam.ray(u, v);
            if (s.hit(r)) {
                write_color(Math::Vector3D(255, 0, 0));
            } else {
                write_color(Math::Vector3D(0, 0, 255));
            }
        }
    }
    return 84;
}