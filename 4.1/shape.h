#pragma once
#include <string>
using namespace std;

class Shape { //абстрактний клас
public:
    virtual double surfaceArea() = 0;
    virtual string getType() = 0;
    virtual ~Shape() {}
};