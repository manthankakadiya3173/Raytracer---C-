//
// Created by Manthankumar Kakadiya on 13.11.25.
//

#ifndef INTERSECTABLEOBJECT_HPP
#define INTERSECTABLEOBJECT_HPP

#include "Material.hpp"
#include "Intersection.hpp"
#include "Ray.hpp"
#include <optional>

class IntersectableObject{
public:
    virtual ~IntersectableObject() = default;

    virtual Material& getMaterial() = 0;
    virtual std::optional<Intersection> intersect(Ray& r) = 0;
};

#endif //INTERSECTABLEOBJECT_HPP
