/*
** EPITECH PROJECT, 2025
** raytracer
** File description:
** main
*/

#pragma once

#include "../../math/Vector3D/Vector3D.hpp"

namespace RayTracer
{
class Ray
{
public:
    math::Point3D O;
    math::Vector3D D;
    Ray();
    Ray(math::Point3D O, math::Vector3D D);
    ~Ray() = default;
private:
};
} // namespace RayTracer
