#pragma once
#include <string>
using namespace std;

class Shape {
public:
    virtual double surfaceArea() = 0;
    virtual string getType() = 0;
    virtual ~Shape() {}
};