#include "tetrahedron.h"
#include <cmath>

Tetrahedron::Tetrahedron(double a) {
    this->a = a;
}

double Tetrahedron::surfaceArea() {
    return a * a * sqrt(3);
}

string Tetrahedron::getType() {
    return "Tetrahedron";
}