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
    RayTracer::Sphere s(Math::Point3D(0, 0, -1), 0.2, RayTracer::Material(), 1);
    int width = cam._resolution[0];
    int height = cam._resolution[1];
    std::cout << "P3\n" << width << " " << height << "\n255\n";
    for (int y = height - 1; y >= 0; y--) {
        for (int x = 0; x < width; x++) {
            double u = static_cast<double>(x) / (width - 1);
            double v = static_cast<double>(y) / (height - 1);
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