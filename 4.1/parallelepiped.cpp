#include "parallelepiped.h"

Parallelepiped::Parallelepiped(double x, double y, double z) {
    this->x = x;
    this->y = y;
    this->z = z;
}

double Parallelepiped::surfaceArea() {
    return 2 * (x * y + x * z + y * z);
}

string Parallelepiped::getType() {
    return "Parallelepiped";
}