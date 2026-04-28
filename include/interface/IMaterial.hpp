/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** IMaterial
*/

#ifndef IMATERIAL_HPP_
#define IMATERIAL_HPP_
#include "Vector3D.hpp"

// J'ai rajouté cette interface pour quand on fera la partie comme la transparence, la réflexion/refraction.

class IMaterial {
    public:
        virtual ~IMaterial() = default;

        virtual void computeColor() = 0;
        // Calcule la couleur finale au point d'intersection en fonction de la lumière
        // virtual Color computeColor(const IShape &shape, const Math::Vector3D &hitPoint, const ILight &light) const = 0;

        virtual void setColor(const Math::Vector3D &color) = 0;
        virtual void setReflectivity(double reflectivity) = 0;
        virtual void setTransparency(double transparency) = 0;
        virtual void setluminescence(double luminescence) = 0;

        virtual Math::Vector3D getColor() const = 0;
        virtual double getReflectivity() const = 0;
        virtual double getTransparency() const = 0;
        virtual double getluminescence() const = 0;

    private:
        Math::Vector3D _color;
        double _reflectivity;
        double _transparency;
        double _luminescence;
};

#endif /* !IMATERIAL_HPP_ */
