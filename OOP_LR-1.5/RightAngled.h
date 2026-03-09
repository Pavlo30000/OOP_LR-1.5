#pragma once

#include "Triangle.h"

class RightAngled {
private:
    Triangle triangle;
    double area;

public:
    Triangle getTriangle() const { return triangle; }
    double getArea() const { return area; }

    bool Init(const Triangle& t);
    void Read();
    void Display() const;
    std::string toString() const;

    double calculateArea();
};
