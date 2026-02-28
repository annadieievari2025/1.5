#include "RightAngled.h"
#include <iostream>
#include <cmath>
using namespace std;

RightAngled::RightAngled() : triangle(), area(0) {}

RightAngled::RightAngled(double a, double b, double c)
{
    Init(a, b, c);
}

Triangle RightAngled::GetTriangle() const
{
    return triangle;
}

double RightAngled::GetArea() const
{
    return area;
}

void RightAngled::SetTriangle(const Triangle& t)
{
    triangle = t;
    CalculateArea();
}

void RightAngled::Init(double a, double b, double c)
{
    triangle.Init(a, b, c);
    CalculateArea();
}

void RightAngled::Read()
{
    triangle.Read();
    CalculateArea();
}

void RightAngled::Display() const
{
    cout << toString() << endl;
}

string RightAngled::toString() const
{
    return triangle.toString() +
        "\nArea = " + to_string(area);
}

void RightAngled::CalculateArea()
{
    double a = triangle.GetA();
    double b = triangle.GetB();
    double c = triangle.GetC();

    // проста перевірка прямокутності
    if (fabs(a * a + b * b - c * c) < 0.001)
        area = a * b / 2;
    else if (fabs(a * a + c * c - b * b) < 0.001)
        area = a * c / 2;
    else if (fabs(b * b + c * c - a * a) < 0.001)
        area = b * c / 2;
    else
        area = 0;
}