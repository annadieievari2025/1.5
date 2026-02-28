#include "Triangle.h"
#include <iostream>
using namespace std;

Triangle::Triangle() : a(1), b(1), c(1) {}

Triangle::Triangle(double aVal, double bVal, double cVal)
{
    Init(aVal, bVal, cVal);
}

double Triangle::GetA() const { return a; }
double Triangle::GetB() const { return b; }
double Triangle::GetC() const { return c; }

void Triangle::SetA(double value)
{
    if (value > 0) a = value;
}

void Triangle::SetB(double value)
{
    if (value > 0) b = value;
}

void Triangle::SetC(double value)
{
    if (value > 0) c = value;
}

void Triangle::Init(double aVal, double bVal, double cVal)
{
    if (aVal > 0 && bVal > 0 && cVal > 0 &&
        aVal + bVal > cVal &&
        aVal + cVal > bVal &&
        bVal + cVal > aVal)
    {
        a = aVal;
        b = bVal;
        c = cVal;
    }
    else
    {
        a = b = c = 1; // значення за замовчуванням
    }
}

void Triangle::Read()
{
    double x, y, z;
    cout << "Enter sides: ";
    cin >> x >> y >> z;
    Init(x, y, z);
}

void Triangle::Display() const
{
    cout << toString() << endl;
}

string Triangle::toString() const
{
    return "Triangle: a=" + to_string(a) +
        " b=" + to_string(b) +
        " c=" + to_string(c);
}

void Triangle::ChangeSides(double aVal, double bVal, double cVal)
{
    Init(aVal, bVal, cVal);
}

double Triangle::Perimeter() const
{
    return a + b + c;
}