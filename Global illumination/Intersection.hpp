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
    Intersection( Material& material, vec3 normal, double t);

    Material& getMaterial();

    vec3 getNormal() const;
    double getT() const;

};

#endif //INTERSECTION_HPP
