/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** parsingCamera
*/

#include "Parsing.hpp"
#include "Camera.hpp"
#include <iostream>

std::unordered_map<std::string, int> Parsing::getCamRotation(const libconfig::Config &cfg)
{
    try {
        std::unordered_map<std::string, int> camPos;

        camPos.insert({"x", cfg.lookup("camera.rotation.x")});
        camPos.insert({"y", cfg.lookup("camera.rotation.y")});
        camPos.insert({"z", cfg.lookup("camera.rotation.z")});
        return camPos;
    } catch (const libconfig::SettingNotFoundException &nfex) {
        std::cout << "Rotation not found" << std::endl;
        return {};
    }
}

std::unordered_map<std::string, int> Parsing::getCamPosition(const libconfig::Config &cfg)
{
    try {
        std::unordered_map<std::string, int> camPos;

        camPos.insert({"x", cfg.lookup("camera.position.x")});
        camPos.insert({"y", cfg.lookup("camera.position.y")});
        camPos.insert({"z", cfg.lookup("camera.position.z")});
        return camPos;
    } catch (const libconfig::SettingNotFoundException &nfex) {
        std::cout << "Position not found" << std::endl;
        return {};
    }
}

Camera Parsing::getCamera(const libconfig::Config &cfg)
{
    try {
        int width = cfg.lookup("camera.resolution.width");
        int height = cfg.lookup("camera.resolution.height");
        float fov = cfg.lookup("camera.fieldOfView");
        std::unordered_map<std::string, int> camPos = getCamPosition(cfg);
        std::unordered_map<std::string, int> camRot = getCamRotation(cfg);

        if (camPos.empty()) {
            std::cerr << "Error: Camera position is missing or incomplete." << std::endl;
            return Camera();
        } else if (camRot.empty()) {
            std::cerr << "Error: Camera rotation is missing or incomplete." << std::endl;
            return Camera();
        }
        return Camera(Math::Point3D(camPos["x"], camPos["y"], camPos["z"]), camRot["y"], {width, height}, fov);
    } catch(const libconfig::SettingNotFoundException &nfex) {
        std::cerr << "Camera not found" << std::endl;
        return Camera();
    } catch(const libconfig::SettingTypeException &tex) {
        std::cerr << "Incorrect type for the camera" << std::endl;
        return Camera();
    }
}
