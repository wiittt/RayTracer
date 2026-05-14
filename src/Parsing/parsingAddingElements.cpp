/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** ParsingAddingElements
*/

#include "Parsing.hpp"
#include "Sphere.hpp"
#include "primitives/Plane.hpp"
#include "primitives/Cone.hpp"

Math::Vector3D Parsing::axisToNormal(const std::string &axe)
{
    char axeChar = std::toupper(axe[0]);
    Math::Vector3D normal;

    if (axeChar == 'X')
        return Math::Vector3D(1, 0, 0);
    else if (axeChar == 'Y')
        return Math::Vector3D(0, 1, 0);
    else if (axeChar == 'Z')
        return Math::Vector3D(0, 0, 1);
    else {
        std::cerr << "Error: Invalid plane axis: " << axe << std::endl;
        return Math::Vector3D(0, 0, 0);
    }
}

void Parsing::addPlanes(const libconfig::Setting &element)
{
    try {
        double x = element["x"];
        double y = element["y"];
        double z = element["z"];
        int r = element["color"]["r"];
        int g = element["color"]["g"];
        int b = element["color"]["b"];
        double reflectivity = element["reflectivity"];
        double transparency = element["transparency"];
        double luminescence = element["luminescence"];
        std::string axe = element["axis"].c_str();
        Math::Vector3D normal = axisToNormal(axe);

        _primitives.push_back(std::make_unique<RayTracer::Plane>(Math::Point3D(x, y, z), normal, RayTracer::Material(Math::Vector3D(r, g, b), reflectivity, transparency, luminescence)));
    } catch (const libconfig::SettingNotFoundException &e) {
        std::cerr << "Setting missing in configuration file." << e.getPath() << std::endl;
    } catch (const libconfig::SettingTypeException &e) {
        std::cerr << "Setting has invalid type." << e.getPath() << std::endl;
    }
}

void Parsing::addSphere(const libconfig::Setting &element)
{
    try {
        double x = element["x"];
        double y = element["y"];
        double z = element["z"];
        double r = element["r"];
        int red = element["color"]["r"];
        int green = element["color"]["g"];
        int blue = element["color"]["b"];
        double reflectivity = element["reflectivity"];
        double transparency = element["transparency"];
        double luminescence = element["luminescence"];
        RayTracer::Sphere s(Math::Point3D(x, y, z), r, RayTracer::Material(Math::Vector3D(red, green, blue), reflectivity, transparency, luminescence));

        _primitives.push_back(std::make_unique<RayTracer::Sphere>(s));
    } catch (const libconfig::SettingNotFoundException &e) {
        std::cerr << "Setting missing in configuration file." << e.getPath() << std::endl;
    } catch (const libconfig::SettingTypeException &e) {
        std::cerr << "Setting has invalid type." << e.getPath() << std::endl;
    }
}

void Parsing::addCones(const libconfig::Setting &element)
{
    try {
        double x = element["x"];
        double y = element["y"];
        double z = element["z"];
        int r = element["color"]["r"];
        int g = element["color"]["g"];
        int b = element["color"]["b"];
        double reflectivity = element["reflectivity"];
        double transparency = element["transparency"];
        double luminescence = element["luminescence"];
        std::string axe = element["axis"].c_str();
        double angle = element["angle"];
        Math::Vector3D normal = axisToNormal(axe);

        _primitives.push_back(std::make_unique<RayTracer::Cone>(Math::Point3D(x, y, z), normal, angle, RayTracer::Material(Math::Vector3D(r, g, b), reflectivity, transparency, luminescence)));
    } catch (const libconfig::SettingNotFoundException &e) {
        std::cerr << "Setting missing in configuration file." << e.getPath() << std::endl;
    } catch (const libconfig::SettingTypeException &e) {
        std::cerr << "Setting has invalid type." << e.getPath() << std::endl;
    }
}
