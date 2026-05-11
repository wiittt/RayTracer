/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** ParsingAddingElements
*/

#include "Parsing.hpp"
#include "Sphere.hpp"

void Parsing::addSphere(const libconfig::Setting &element)
{
    int x = element["x"];
    int y = element["y"];
    int z = element["z"];
    int r = element["r"];
    int red = element["color"]["r"];
    int green = element["color"]["g"];
    int blue = element["color"]["b"];
    RayTracer::Sphere s(Math::Point3D(x, y, z), r, RayTracer::Material(Math::Vector3D(red, green, blue), 0.5, 0, 0));

    _primitives.push_back(std::make_unique<RayTracer::Sphere>(s));
}
