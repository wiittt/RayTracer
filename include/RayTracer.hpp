/*
** EPITECH PROJECT, 2026
** G-OOP-400-PAR-4-1-raytracer-32
** File description:
** RayTracer
*/

#ifndef RAYTRACER_HPP_
#define RAYTRACER_HPP_
#include "Material.hpp"
#include "IPrimitive.hpp"
#include "ILight.hpp"
#include <fstream>
#include "Camera.hpp"
#include <memory>
#include <vector>
#include <exception>

namespace RayTracer {

    class initRayTracingException : public std::exception {
        public:
            initRayTracingException(const std::string &message) : _message(message) {}
            const char* what() const noexcept override {
                return _message.c_str();
            }
        private:
            std::string _message;
    };

class RayTracing {
    public:
        RayTracing(size_t bounceLimit = 1, size_t antiAliasingX = 1) :
            _bounceLimit(bounceLimit), _antiAliasingX(antiAliasingX) {};
        ~RayTracing() {
            if (_outputFile.is_open()) {
                _outputFile.close();
            }
        };
        int startRendering();
        void initRayTracing(const char *config);
        void write_color(const Math::Vector3D &color);
        void renderPixel(int x, int y);
        void bounceRay(RayTracer::Ray &ray) const;
        bool bounceOnClosestHit(RayTracer::Ray &ray) const;
        template <typename T>
        RayTracer::hitInfo getClosestHit(const RayTracer::Ray &ray,
            const std::vector<std::unique_ptr<T>> &List) const;

        double random_double() const;
        double random_double(double min, double max) const;  

        void setBounceLimit(size_t bounceLimit) {
            _bounceLimit = bounceLimit;
        };
        void setAntiAliasingX(size_t antiAliasingX) {
            _antiAliasingX = antiAliasingX;
        };

    private:
        std::vector<std::unique_ptr<RayTracer::IPrimitive>> _primitiveList;
        std::vector<std::unique_ptr<RayTracer::ILight>> _lightList;
        size_t _bounceLimit;
        size_t _antiAliasingX;
        Camera _cam;
        std::ofstream _outputFile;
};

}


#endif /* !RAYTRACER_HPP_ */
