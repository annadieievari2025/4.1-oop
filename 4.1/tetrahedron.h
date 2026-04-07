#pragma once
#include "shape.h"

class Tetrahedron : public Shape {
public:
    double a;

    Tetrahedron(double a);
    double surfaceArea();
    string getType();
};