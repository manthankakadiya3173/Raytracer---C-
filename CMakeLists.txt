cmake_minimum_required(VERSION 4.0)
project(christmas)

set(CMAKE_CXX_STANDARD 20)

add_executable(christmas main.cpp
        Camera.cpp
        Camera.hpp
        Intersection.cpp
        Intersection.hpp
        Material.cpp
        Material.hpp
        Ray.cpp
        Ray.hpp
        Scene.cpp
        Scene.hpp
        Screen.cpp
        Screen.hpp
        Sphere.cpp
        Sphere.hpp
        Vector3.cpp
        Vector3.hpp
        YourRayTracer.cpp
        YourRayTracer.hpp
        lodepng.cpp
        lodepng.h
        rectangle.cpp
        rectangle.h
)
