#pragma once
#include "Triangle.h"
#include <string>

class RightAngled
{
private:
    Triangle triangle;
    double area;

public:
    RightAngled();
    RightAngled(double a, double b, double c);

    Triangle GetTriangle() const;
    double GetArea() const;

    void SetTriangle(const Triangle& t);

    void Init(double a, double b, double c);
    void Read();
    void Display() const;
    std::string toString() const;

    void CalculateArea();
};