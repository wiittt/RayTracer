/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** IMaterial
*/

#ifndef IMATERIAL_HPP_
#define IMATERIAL_HPP_

// J'ai rajouté cette interface pour quand on fera la partie comme la transparence, la réflexion/refraction.

class IMaterial {
    public:
        virtual ~IMaterial() = default;

        // Calcule la couleur finale au point d'intersection en fonction de la lumière
        // virtual Color computeColor(const IShape &shape, const Math::Vector3D &hitPoint, const ILight &light) const = 0;
};

#endif /* !IMATERIAL_HPP_ */
