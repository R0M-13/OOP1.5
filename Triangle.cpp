#include "Triangle.h"
#include <iostream>
#include <cmath>

using namespace std;

void Triangle::Init(double a, double b, double c) {
    setA(a);
    setB(b);
    setC(c);
}

void Triangle::Display() const {
    cout << endl;
    cout << "Storona a = " << a << endl;
    cout << "Storona b = " << b << endl;
    cout << "Storona c = " << c << endl;
    cout << "Perymetr = " << Perimeter() << endl;

    double alpha, beta, gamma;
    Angles(alpha, beta, gamma);
    cout << "Kuty: alpha = " << alpha << "°, beta = " << beta << "°, gamma = " << gamma << "°" << endl;
}

void Triangle::Read() {
    double a, b, c;
    cout << endl;
    cout << "Vvedit a = "; cin >> a;
    cout << "Vvedit b = "; cin >> b;
    cout << "Vvedit c = "; cin >> c;
    Init(a, b, c);
}

double Triangle::Perimeter() const {
    return a + b + c;
}

void Triangle::Angles(double& alpha, double& beta, double& gamma) const {
    const double PI = 3.141592653589793;
    alpha = acos((b * b + c * c - a * a) / (2 * b * c)) * 180.0 / PI;
    beta = acos((a * a + c * c - b * b) / (2 * a * c)) * 180.0 / PI;
    gamma = 180.0 - alpha - beta;
}