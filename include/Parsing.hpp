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

class Parsing {
    public:
        Parsing(const std::string &path);
        ~Parsing() = default;
        void parseFile();
        Camera getCamera(const libconfig::Config &cfg);
        std::unordered_map<std::string, int> getCamPosition(const libconfig::Config &cfg);
        std::unordered_map<std::string, int> getCamRotation(const libconfig::Config &cfg);
        bool getPrimitives(const libconfig::Config &cfg);
        void vectorPrimitives(const libconfig::Config &cfg);
        void factoryPrim(std::string &typeName, const libconfig::Setting &element);
        void addSphere(const libconfig::Setting &element);
        //void addPlanes(const libconfig::Setting &element);
    private:
        const std::string _path;
        std::vector<std::shared_ptr<RayTracer::IPrimitive>> _object;
};

#endif /* !PARSING_HPP_ */
