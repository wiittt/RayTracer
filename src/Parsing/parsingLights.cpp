/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** parsingLights
*/

#include "Parsing.hpp"

void Parsing::addLights(const libconfig::Setting &element)
{
    double x = element["x"];
    double y = element["y"];
    double z = element["z"];
    int r = element["color"]["r"];
    int g = element["color"]["g"];
    int b = element["color"]["b"];
    RayTracer::Light l(Math::Point3D(x, y, z), 1, 1.0, Math::Vector3D(r, g, b), Math::Vector3D(), 360.0);

    _lights.push_back(std::make_unique<RayTracer::Light>(l));
}

void Parsing::vectorLights(void)
{
    try {
        const libconfig::Setting &lights = _cfg.lookup("lights");
        const libconfig::Setting &pointLights = lights["point"];
        // float gamma = lights["gamma"];

        for (int i = 0; i < pointLights.getLength(); i++) {
            const libconfig::Setting &point = pointLights[i];
            addLights(point);
        }
    } catch (const libconfig::SettingNotFoundException &e) {
        std::cerr << "Error: Setting not found: " << e.getPath() << std::endl;
    } catch (const std::exception &e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
}

std::vector<std::unique_ptr<RayTracer::ILight>> Parsing::getLights(void)
{
    try {
        vectorLights();
        return std::move(_lights);
    } catch (const std::exception &e) {
        std::cerr << "Error getting lights: " << e.what() << std::endl;
        return {};
    }
}
