/*
** EPITECH PROJECT, 2026
** rayTracerBS
** File description:
** main
*/

#include "RayTracer.hpp"

int main(const int ac, const char **av)
{
    RayTracer::RayTracing renderer;

    if (ac != 2) {
        std::cerr << "Usage:\n" << av[0] << " <config_file_path>" << std::endl;
        return 84;
    }
    try {
        renderer.initRayTracing(av[1]);
        renderer.startRendering();
    } catch (...) {
        std::cerr << "Unknown error during render." << std::endl;
        return 84;
    }
    return 0;
}
