#include <iostream>
#include <cmath>
using namespace std;

int SquareInCircle(double radius, double side)
{
    if (side * sqrt(2) <= 2 * radius)
        return 1;
    else
        return 0;
}

int CircleInSquare(double radius, double side)
{
    if (2 * radius <= side)
        return 1;
    else
        return 0;
}

int main()
{
    double radius, side;
    cout << "Radius and the square side: ";
    cin >> radius >> side;
    if (SquareInCircle(radius, side))
        cout << "Square fits in the circle." << endl;
    else
        cout << "Square does not fit in the circle." << endl;

    if (CircleInSquare(radius, side))
        cout << "Circle fits in the square." << endl;
    else
        cout << "Circle does not fit in the square." << endl;
    return 0;
}