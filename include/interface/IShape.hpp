/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** IShape
*/

#ifndef ISHAPE_HPP_
#define ISHAPE_HPP_

#include <Ray.hpp>

class IShape {
    public:
        virtual ~IShape() = default;

        virtual bool hit(const RayTracer::Ray &ray) const;
        // Récupère la couleur ou le matériau de la forme
        // virtual Color/Material getColor()/getMaterial() const = 0;
};

#endif /* !ISHAPE_HPP_ */
