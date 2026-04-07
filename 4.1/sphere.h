#pragma once
#include "shape.h"

class Sphere : public Shape {
public:
    double r;

    Sphere(double r);
    double surfaceArea();
    string getType();
};