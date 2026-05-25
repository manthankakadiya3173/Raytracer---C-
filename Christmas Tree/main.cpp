
#include <iostream>
#include <fstream>
//#include <__ranges/rend.h>
#include <chrono>


#include "Camera.hpp"
#include "Ray.hpp"
#include "Scene.hpp"
#include "Sphere.hpp"
#include "Vector3.hpp"
#include "Screen.hpp"
#include "YourRayTracer.hpp"
#include "rectangle.h"


int main() {
    const unsigned int width = 500;
    const unsigned int height = 600;
    Screen screen(width, height);
    Camera camera;
    camera.setEyePoint(vec3(0.0, 3.0, -18.0));
    camera.setLookAt(vec3(0.0, 0.0, 0.0));

    Scene scene(vec3(0.02, 0.02, 0.02));

    Material red = Material(vec3(0.34, 0, 0), vec3(0.34, 0, 0), vec3(1, 1, 1), 18, 0.9);

    Material yellow = Material(vec3(1, 1, 0), vec3(1, 1, 0), vec3(1, 1, 1), 8, 0.9);
    Material green = Material(vec3(0, 1, 0), vec3(0, 0, 0.2), vec3(0.5, 0.5, 0.5), 8, 0.8);




    //the round star
    Sphere star(0.4, vec3(0, 5.5, 0), yellow);
    scene.addSphere(star);

    //the tree
    Material greenTree(
        vec3(0.0, 0.4, 0.0),
        vec3(0.0, 0.8, 0.0),
        vec3(0.2, 0.2, 0.2),
        12,
        0.3
    );

    int coneLayers = 15;
    double baseRadius = 3.0;

    for (int i = 0; i < coneLayers; i++) {
        double y = -5.0 + i * 0.7;
        double r = baseRadius * (1.0 - (double)i / coneLayers);

        scene.addSphere(
            Sphere(r, vec3(0, y, 0), greenTree)
        );
    }

    // Red Dots
    Material redOrnament(
        vec3(0.4, 0.0, 0.0),
        vec3(0.8, 0.1, 0.1),
        vec3(1.0, 1.0, 1.0),
        18,
        0.6
    );

    int ornamentCount = 40;
    double treeHeight = 10.0;

    for (int i = 0; i < ornamentCount; i++) {
        double y = ((double) rand() / RAND_MAX) * treeHeight - 5.0;
        double r = baseRadius * (1.0 - (y + 5.0) / treeHeight);

        double angle = ((double) rand() / RAND_MAX) * 2 * M_PI;

        double x = r * cos(angle);
        double z = r * sin(angle);

        scene.addSphere(
            Sphere(0.18, vec3(x, y, z), redOrnament)
        );
    }

    //the bark
    Rectangle r1=Rectangle(3,1.5,6,vec3{0,-5.0,-4.5}, red);
    scene.addRectangle(r1);

    YourRayTracer renderer(6);
    renderer.setCamera(camera);
    renderer.setScene(scene);
    auto start = std::chrono::system_clock::now();
    // Some computation here
    renderer.render(screen);
    auto end = std::chrono::system_clock::now();

    std::chrono::duration<double> elapsed_seconds = end-start;
    std::time_t end_time = std::chrono::system_clock::to_time_t(end);

    std::cout << "elapsed time: " << elapsed_seconds.count() << "s"
              << std::endl;

    screen.saveAsPNG("screen.png");
    return 0;
}
