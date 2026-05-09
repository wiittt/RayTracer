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

void Parsing::parseFile()
{
    libconfig::Config cfg;

    try {
        cfg.readFile(_path.c_str());
    } catch(const libconfig::FileIOException &fioex) {
        std::cerr << "Read Error" << _path << std::endl;
        return;
    } catch(const libconfig::ParseException &pex) {
        std::cerr << "Parsing Error at " << pex.getFile() << ":" << pex.getLine()
                  << " - " << pex.getError() << std::endl;
        return;
    }
}
