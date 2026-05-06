/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** Parsing
*/

#include "Parsing.hpp"
#include <iostream>

Parsing::Parsing(const std::string &path) : _path(path)
{
}

void Parsing::parseFile(const std::string &path)
{
    libconfig::Config cfg;

    try {
        cfg.readFile(path.c_str());
    } catch(const libconfig::FileIOException &fioex) {
        std::cerr << "Read Error" << path << std::endl;
        return;
    } catch(const libconfig::ParseException &pex) {
        std::cerr << "Parsing Error at " << pex.getFile() << ":" << pex.getLine()
                  << " - " << pex.getError() << std::endl;
        return;
    }
    if (getCamera(cfg)) {
        //Rajouter l'appel a la Factory ici pour la camera
        std::cout << "Camera parsed" << std::endl;
    }
}
