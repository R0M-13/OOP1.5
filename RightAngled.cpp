#include "RightAngled.h"
#include <iostream>
#include <cmath>

using namespace std;

void RightAngled::Init(Triangle triangle) {
    setTriangle(triangle);
    CalcArea();
}

void RightAngled::CalcArea() {
    double p = triangle.Perimeter() / 2.0;
    double a = triangle.getA();
    double b = triangle.getB();
    double c = triangle.getC();

    area = sqrt(p * (p - a) * (p - b) * (p - c));
}

void RightAngled::Display() const {
    cout << endl;
    cout << "=== Priamokutnyi trykutnyk ===" << endl;
    triangle.Display();
    cout << "Ploshcha = " << area << endl;
    cout << "=============================" << endl;
}

void RightAngled::Read() {
    Triangle t;
    cout << endl;
    cout << "Vvedennia danykh trykutnyka:" << endl;
    t.Read();

    Init(t);
}