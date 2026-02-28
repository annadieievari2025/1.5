#include <iostream>
#include "Triangle.h"
#include "RightAngled.h"
using namespace std;

int main()
{
    Triangle t1(3, 4, 5);
    t1.Display();
    cout << "Perimeter: " << t1.Perimeter() << endl;

    RightAngled r1(3, 4, 5);
    r1.Display();

    Triangle arr[2];
    arr[0].Init(5, 5, 6);
    arr[1].Init(6, 8, 10);

    cout << "\nArray:\n";
    arr[0].Display();
    arr[1].Display();

    RightAngled* dyn = new RightAngled[2];
    dyn[0].Init(3, 4, 5);
    dyn[1].Init(5, 12, 13);

    cout << "\nDynamic array:\n";
    dyn[0].Display();
    dyn[1].Display();

    delete[] dyn;

    return 0;
}