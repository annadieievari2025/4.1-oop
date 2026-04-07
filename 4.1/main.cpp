#include <iostream>
#include <typeinfo>
#include "shape.h"
#include "parallelepiped.h"
#include "tetrahedron.h"
#include "sphere.h"

using namespace std;

int main() {
    Shape* shapes[5]; //масив вказівників
    shapes[0] = new Parallelepiped(3, 4, 5); //створює об'єкт, дає адресу
    shapes[1] = new Tetrahedron(6);
    shapes[2] = new Sphere(7);
    shapes[3] = new Parallelepiped(1, 2, 3);
    shapes[4] = new Sphere(1);

    for (int i = 0; i < 5; i++) {
        cout << "Type:         " << shapes[i]->getType() << endl;
        cout << "Runtime type: " << typeid(*shapes[i]).name() << endl;
                                      //поліморф
        cout << "Surface area: " << shapes[i]->surfaceArea() << endl;
                                      //виклик віртуала 
        cout << "-----------------------------" << endl;
    }

    for (int i = 0; i < 5; i++) {
        delete shapes[i];
    }

    return 0;
}