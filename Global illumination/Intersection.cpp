//
// Created by Manthankumar Kakadiya on 13.11.25.
//

#include "Intersection.hpp"

Intersection::Intersection(Material& material, vec3 normal, double t) : _material(material), _normal(normal), _t(t) {}

Material& Intersection::getMaterial() {
    return _material;
}

vec3 Intersection::getNormal() const {
    return _normal;
}
double Intersection::getT() const {
    return _t;
}
