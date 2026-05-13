/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** parsingCamera
*/

#include "Parsing.hpp"
#include "Camera.hpp"
#include <iostream>

std::unordered_map<std::string, double> Parsing::getCamRotation(void)
{
    try {
        std::unordered_map<std::string, double> camPos;

        camPos.insert({"x", _cfg.lookup("camera.rotation.x")});
        camPos.insert({"y", _cfg.lookup("camera.rotation.y")});
        camPos.insert({"z", _cfg.lookup("camera.rotation.z")});
        return camPos;
    } catch (const libconfig::SettingNotFoundException &e) {
        std::cout << "Rotation not found" << e.what() << std::endl;
        return {};
    }
}

std::unordered_map<std::string, double> Parsing::getCamPosition(void)
{
    try {
        std::unordered_map<std::string, double> camPos;

        camPos.insert({"x", _cfg.lookup("camera.position.x")});
        camPos.insert({"y", _cfg.lookup("camera.position.y")});
        camPos.insert({"z", _cfg.lookup("camera.position.z")});
        return camPos;
    } catch (const libconfig::SettingNotFoundException &e) {
        std::cout << "Position not found" << e.what() << std::endl;
        return {};
    }
}

Camera Parsing::getCamera(void)
{
    try {
        int width = _cfg.lookup("camera.resolution.width");
        int height = _cfg.lookup("camera.resolution.height");
        float fov = _cfg.lookup("camera.fieldOfView");
        std::unordered_map<std::string, double> camPos = getCamPosition();
        std::unordered_map<std::string, double> camRot = getCamRotation();
        int bounceLimit = _cfg.lookup("camera.bounceLimit");
        int aliasingX = _cfg.lookup("camera.aliasingX");
        double gamma = _cfg.lookup("camera.gamma");

        if (camPos.empty()) {
            std::cerr << "Error: Camera position is missing or incomplete." << std::endl;
            return Camera();
        } else if (camRot.empty()) {
            std::cerr << "Error: Camera rotation is missing or incomplete." << std::endl;
            return Camera();
        }
        return Camera(Math::Point3D(camPos["x"], camPos["y"], camPos["z"]),
            Math::Vector3D(camRot["x"], camRot["y"], camRot["z"]),
            {width, height}, fov, bounceLimit, aliasingX, gamma);
    } catch(const libconfig::SettingNotFoundException &e) {
        std::cerr << "Camera Setting not found" << e.what() << std::endl;
        return Camera();
    } catch(const libconfig::SettingTypeException &e) {
        std::cerr << "Incorrect type for the camera" << e.what() << std::endl;
        return Camera();
    }
}
