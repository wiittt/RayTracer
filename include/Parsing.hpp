/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** Parsing
*/

#ifndef PARSING_HPP_
#define PARSING_HPP_

#include <libconfig.h++>

class Parsing {
    public:
        Parsing(const std::string &path);
        ~Parsing() = default;
        void parseFile(const std::string &path);
        bool getCamera(const libconfig::Config &cfg);
    private:
        const std::string _path;
};

#endif /* !PARSING_HPP_ */
