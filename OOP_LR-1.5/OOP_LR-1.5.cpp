#include "RightAngled.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {
    cout << "--- Triangle ---\n";
    Triangle t1;
    t1.Init(3, 4, 5);
    t1.Display();

    double A, B, C;
    t1.calculateAngles(A, B, C);
    cout << "Angle: " << A << ", " << B << ", " << C << "\n\n";


    cout << "--- RightAngled ---\n";
    RightAngled ra1;
    if (ra1.Init(t1)) {
        ra1.Display();
    }

    cout << "\n--- Array of objects ---\n";
    const int SIZE = 2;
    RightAngled arr[SIZE];
    for (int i = 0; i < SIZE; i++) {
        cout << "Input array" << i + 1 << ":\n";
        arr[i].Read();
    }

    cout << "\nResult:\n";
    for (int i = 0; i < SIZE; i++) {
        arr[i].Display();
    }

    return 0;
}