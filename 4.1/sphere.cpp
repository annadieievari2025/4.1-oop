#include "sphere.h"
#include <cmath>

Sphere::Sphere(double r) {
    this->r = r;
}

double Sphere::surfaceArea() {
    return 4 * 3.1415 * r * r;
}

string Sphere::getType() {
    return "Sphere";
}