#pragma once
#include <string>

class Triangle
{
private:
    double a, b, c;

public:
    Triangle();
    Triangle(double a, double b, double c);

    double GetA() const;
    double GetB() const;
    double GetC() const;

    void SetA(double value);
    void SetB(double value);
    void SetC(double value);

    void Init(double a, double b, double c);
    void Read();
    void Display() const;
    std::string toString() const;

    void ChangeSides(double a, double b, double c);
    double Perimeter() const;
};