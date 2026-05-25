//
// Created by Manthankumar Kakadiya on 13.11.25.
//

#include "Intersection.hpp"

Intersection::Intersection(const Material& material, const vec3 normal, double t) : _material(material), _normal(normal), _t(t) {}

const Material& Intersection::getMaterial() const {
    return _material;
}
const vec3& Intersection::getNormal() const {
    return _normal;
}
double Intersection::getT() const {
    return _t;
}