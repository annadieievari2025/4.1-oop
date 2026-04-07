#pragma once
#include "shape.h"

class Parallelepiped : public Shape {
public:
    double x, y, z;

    Parallelepiped(double x, double y, double z);
    double surfaceArea();
    string getType();
};