#pragma once

class Triangle {
private:
    double a;
    double b;
    double c;

public:
    double getA() const { return a; }
    double getB() const { return b; }
    double getC() const { return c; }

    void setA(double a) { this->a = a; }
    void setB(double b) { this->b = b; }
    void setC(double c) { this->c = c; }

    void Init(double a, double b, double c);
    void Display() const;
    void Read();

    double Perimeter() const;
    void Angles(double& alpha, double& beta, double& gamma) const;
};