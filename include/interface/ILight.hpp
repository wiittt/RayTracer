/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** ILight
*/

#ifndef ILIGHT_HPP_
#define ILIGHT_HPP_

#include "Vector3D.hpp"

class ILight {
    public:
    virtual ~ILight() = default;

    // Calcule la direction de la lumière par rapport à un point donné dans l'espace
    virtual Math::Vector3D getDirection(const Math::Vector3D &hitPoint) const = 0;

    virtual void setColor(const Math::Vector3D &color) = 0;
    virtual void setIntensity(double intensity) = 0;

    virtual Math::Vector3D getColor() const = 0;
    virtual double getIntensity() const = 0;
    // Retourne l'intensité ou la couleur de la lumière
    // virtual Color getIntensity() const = 0;
    private:
        Math::Vector3D _color;
        double _intensity;
};

#endif /* !ILIGHT_HPP_ */
