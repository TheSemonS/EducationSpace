#include <iostream>
using namespace std;

int pointsOnOneLine(double x1, double y1, double x2, double y2, double x3, double y3)
{
    if ((x3 - x1) * (y2 - y1) == (y3 - y1) * (x2 - x1))
        return 1;
    else
        return 0;
}

int main()
{
    double x1, y1, x2, y2, x3, y3;

    cout << "coordinates of three points (by pairs): " << endl;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    if (pointsOnOneLine(x1, y1, x2, y2, x3, y3))
        cout << "The points lie on one line." << endl;
    else
        cout << "The points do not lie on one line." << endl;

    return 0;
}