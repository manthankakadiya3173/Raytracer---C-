//
// Created by Manthankumar Kakadiya on 13.11.25.
//

#ifndef INTERSECTION_HPP
#define INTERSECTION_HPP
#include "Material.hpp"
#include "Vector3.hpp"

struct Intersection {
    Material _material;
    vec3 _normal;
    double _t;
    Intersection( const Material& material, const vec3 normal, double t);
    const Material& getMaterial() const;
    const vec3& getNormal() const;
    double getT() const;

};

#endif //INTERSECTION_HPP