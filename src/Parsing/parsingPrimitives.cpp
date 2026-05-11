/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** parsingPrimitives
*/

#include "Parsing.hpp"
#include "IPrimitive.hpp"

void Parsing::factoryPrim(std::string &typeName, const libconfig::Setting &element)
{
    if (typeName == "spheres")
        this->addSphere(element);
}

void Parsing::vectorPrimitives(void)
{
    try
    {
        const libconfig::Setting &primitives = _cfg.lookup("primitives");

        for (int i = 0; i < primitives.getLength(); ++i) {
            const libconfig::Setting &category = primitives[i];
            std::string typeName = category.getName();

            for (int j = 0; j < category.getLength(); ++j) {
                const libconfig::Setting &element = category[j];
                factoryPrim(typeName, element);
            }
        }        
    } catch (const libconfig::SettingNotFoundException &e) {
        std::cerr << "Error: 'primitives' setting not found in configuration file." << std::endl;
    } catch (const libconfig::ParseException &e) {
        std::cerr << "Error parsing configuration file: " << e.getError() << " at line " << e.getLine() << std::endl;
    }
}

std::vector<std::unique_ptr<RayTracer::IPrimitive>> Parsing::getPrimitives(void)
{
    try {
        vectorPrimitives();
        return std::move(_primitives);
    } catch (const std::exception &e) {
        std::cerr << "Error getting primitives: " << e.what() << std::endl;
        return {};
    }
}
