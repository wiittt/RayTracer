/*
** EPITECH PROJECT, 2026
** Raytracer
** File description:
** Material
*/

#ifndef MATERIAL_HPP_
#define MATERIAL_HPP_
#include "Vector3D.hpp"

namespace RayTracer {
class Material {
    public:
        Material() : _color(0, 0, 0), _reflectivity(0), _transparency(0), _luminescence(0) {};
        Material(const Math::Vector3D &color, double reflectivity, double transparency, double luminescence)
            : _color(color), _reflectivity(reflectivity), _transparency(transparency), _luminescence(luminescence) {};
        ~Material() = default;

        Math::Vector3D computeColor(Math::Vector3D &otherColor) const;
        // Calcule la couleur finale au point d'intersection en fonction de la lumière
        // Color computeColor(const IShape &shape, const Math::Vector3D &hitPoint, const ILight &light) const;

        void setColor(const Math::Vector3D &color);
        void setReflectivity(double reflectivity);
        void setTransparency(double transparency);
        void setluminescence(double luminescence);

        Math::Vector3D getColor() const;
        double getReflectivity() const;
        double getTransparency() const;
        double getluminescence() const;

    private:
        Math::Vector3D _color;
        double _reflectivity;
        double _transparency;
        double _luminescence;
};
}

#endif /* !MATERIAL_HPP_ */
