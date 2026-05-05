/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** Light
*/

#include "Light.hpp"

RayTracer::hitInfo RayTracer::Light::hit(const RayTracer::Ray &ray) const
{
    Math::Point3D P((_pos.x - ray._origin.x), (_pos.y - ray._origin.y), (_pos.z - ray._origin.z));
    double a = ray._direction.getSelfDot();
    double b = -2.0 * P.getDot(ray._direction);
    double c = P.getSelfDot() - (_scale * _scale);
    double d = (b * b) - (4 * a * c);

    if (d < 0)
        return RayTracer::hitInfo();
    double intersection = (-b - std::sqrt(d)) / (2.0 * a);
    Math::Point3D hitPoint = ray._origin + (ray._direction * intersection);

    // if (hitPoint) directional light a rajouter mais jsp encore comment
    // pour l'instant ca renvoie que vrai ou faux

    RayTracer::hitInfo lightHitInfo;
    lightHitInfo.Hit = true;
    lightHitInfo.distance = getDistance(ray._origin, hitPoint);
    lightHitInfo.hitPoint = hitPoint;
    lightHitInfo.material = getMaterial();
    lightHitInfo.isLight = true;

    return lightHitInfo;
}