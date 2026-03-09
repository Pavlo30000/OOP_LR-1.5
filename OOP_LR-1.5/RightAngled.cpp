#include "RightAngled.h"
#include <iostream>
#include <cmath>
#include <sstream>

using namespace std;

bool RightAngled::Init(const Triangle& t) {
    double a = t.getA(), b = t.getB(), c = t.getC();

    if (a * a + b * b - c * c == 0 ||
        a * a + c * c - b * b == 0 ||
        b * b + c * c - a * a == 0)
    {
        triangle = t;
        calculateArea();
        return true;
    }
    return false;
}

double RightAngled::calculateArea() {
    double a = triangle.getA(), b = triangle.getB(), c = triangle.getC();

    if (a * a + b * b == c * c) 
        area = 0.5 * a * b;

    else if (a * a + c * c == b * b)
        area = 0.5 * a * c;

    else 
        area = 0.5 * b * c;

    return area;
}

void RightAngled::Read() {
    Triangle t;
    bool success = false;
    while (!success) {
        t.Read();
        success = Init(t);
        if (!success) cout << "This is not a right triangle, try again.\n";
    }
}

void RightAngled::Display() const {
    cout << "container RightAngled:\n" << toString() << endl;
}

string RightAngled::toString() const {
    stringstream ss;
    ss << triangle.toString() << " | S: " << area;
    return ss.str();
}