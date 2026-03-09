#include "Triangle.h"
#include <iostream>

using namespace std;

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

bool Triangle::setA(double value)
{
	if (value > 0) {
		a = value;
		return true;
	}
	return false;
}

bool Triangle::setB(double value)
{
	if (value > 0) {
		b = value;
		return true;
	}
	return false;
}

bool Triangle::setC(double value)
{
	if (value > 0) {
		c = value;
		return true;
	}
	return false;
}

bool Triangle::isValid(double a, double b, double c) {
	return (a + b > c) && (a + c > b) && (b + c > a);
}

bool Triangle::Init(double sideA, double sideB, double sideC)
{
	if (isValid(sideA, sideB, sideC)) {
		setA(sideA);
		setB(sideB);
		setC(sideC);
		return true;
	}
	return false;
}

void Triangle::Read()
{
	cout << "Enter sides of the triangle (a, b, c): ";
	double sideA, sideB, sideC;
	cin >> sideA >> sideB >> sideC;
	while (!Init(sideA, sideB, sideC)) {
		cout << "Invalid triangle sides. Please enter again: ";
		cin >> sideA >> sideB >> sideC;
	}
}

void Triangle::Display() const
{
	cout << "Triangle sides: a = " << a << ", b = " << b << ", c = " << c << endl;
}

string Triangle::toString() const
{
	return "Triangle(a=" + to_string(a) + ", b=" + to_string(b) + ", c=" + to_string(c) + ")";
}

double Triangle::calculatePerimeter() const
{
	return a + b + c;
}

void Triangle::calculateAngles(double& A, double& B, double& C) const
{
	A = acos((b * b + c * c - a * a) / (2 * b * c)) * 180.0 / M_PI;
	B = acos((a * a + c * c - b * b) / (2 * a * c)) * 180.0 / M_PI;
	C = acos((a * a + b * b - c * c) / (2 * a * b)) * 180.0 / M_PI;
}