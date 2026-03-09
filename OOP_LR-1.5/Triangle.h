#pragma once

#include <string>

class Triangle {
private:
    double a, b, c;

public:
    double getA() const { return a; }
    double getB() const { return b; }
    double getC() const { return c; }

    bool setA(double value);
    bool setB(double value);
    bool setC(double value);

    bool Init(double sideA, double sideB, double sideC);
    void Read();
    void Display() const;
    std::string toString() const;

    double calculatePerimeter() const;
    void calculateAngles(double& A, double& B, double& C) const;

    static bool isValid(double a, double b, double c);
};

