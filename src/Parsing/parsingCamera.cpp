/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** parsingCamera
*/

#include "Parsing.hpp"
#include <iostream>
#include <unordered_map>

std::unordered_map<std::string, float> getCamPosition(const libconfig::Config &cfg)
{
    try {
        std::unordered_map<std::string, float> camPos;

        camPos.insert({"x", cfg.lookup("camera.position.x")});
        camPos.insert({"y", cfg.lookup("camera.position.y")});
        camPos.insert({"z", cfg.lookup("camera.position.z")});

        return camPos;
    } catch (const libconfig::SettingNotFoundException &nfex) {
        std::cout << "Position not founded" << std::endl;
    }
}

bool Parsing::getCamera(const libconfig::Config &cfg)
{
    try {
        int width = cfg.lookup("camera.resolution.width");
        int height = cfg.lookup("camera.resolution.height");
        float fov = cfg.lookup("camera.fieldOfView");
        std::unordered_map<std::string, float> camPos = getCamPosition(cfg);

        std::cout << "Résolution : " << width << "x" << height << std::endl;
        std::cout << "FOV : " << fov << std::endl;
        return true;
    } catch(const libconfig::SettingNotFoundException &nfex) {
        std::cerr << "Camera not found" << std::endl;
        return false;
    } catch(const libconfig::SettingTypeException &tex) {
        std::cerr << "Incorrect type for the camera" << std::endl;
        return false;
    }
}
