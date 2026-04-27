/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** ICamera
*/

#ifndef ICAMERA_HPP_
#define ICAMERA_HPP_

#include "Ray.hpp"

class ICamera {
    public:
        virtual ~ICamera() = default;

        // Génère un rayon à partir des coordonnées X/Y de l'écran (gab a deja commencé dans son bootstrap)
        virtual RayTracer::Ray generateRay(double x, double y) const = 0;
};

#endif /* !ICAMERA_HPP_ */
