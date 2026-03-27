#pragma once
#include "Triangle.h"

class RightAngled {
private:
    Triangle triangle;
    double area;

public:
    Triangle getTriangle() const { return triangle; }
    double getArea() const { return area; }

    void setTriangle(Triangle triangle) { this->triangle = triangle; }
    void setArea(double area) { this->area = area; }

    void Init(Triangle triangle);
    void Display() const;
    void Read();

    void CalcArea();
};
