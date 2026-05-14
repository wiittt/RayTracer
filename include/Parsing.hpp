/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** Parsing
*/

#ifndef PARSING_HPP_
#define PARSING_HPP_

#include <libconfig.h++>
#include <memory>
#include <vector>
#include <unordered_map>
#include "IPrimitive.hpp"
#include "Camera.hpp"
#include "Light.hpp"

class Parsing {
    public:
        Parsing(const std::string &path);
        ~Parsing() = default;
        Camera getCamera(void);
        std::unordered_map<std::string, double> getCamPosition(void);
        std::unordered_map<std::string, double> getCamRotation(void);
        std::vector<std::unique_ptr<RayTracer::IPrimitive>> getPrimitives(void);
        void vectorPrimitives(void);
        void factoryPrim(std::string &typeName, const libconfig::Setting &element);
        void addSphere(const libconfig::Setting &element);
        void addPlanes(const libconfig::Setting &element);
        void addCones(const libconfig::Setting &element);
        Math::Vector3D axisToNormal(const std::string &axe);
        std::vector<std::unique_ptr<RayTracer::ILight>> getLights(void);
        void vectorLights(void);
        void addLights(const libconfig::Setting &element);
    private:
        const std::string _path;
        libconfig::Config _cfg;
        std::vector<std::unique_ptr<RayTracer::IPrimitive>> _primitives;
        std::vector<std::unique_ptr<RayTracer::ILight>> _lights;
};

#endif /* !PARSING_HPP_ */
