#include <iostream>
using namespace std;

int tochka_v_kruge(double x, double y, double r1, double r2) 
{
    if (r2*r2 <= (x*x + y*y) && (x*x + y*y) <= r1*r1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    double x, y, r1, r2;
    cout << "Enter x, y, r1, r2: ";
    cin >> x >> y >> r1 >> r2;
    if (tochka_v_kruge(x, y, r1, r2))
    {
        cout << "Tochka v kruge" << endl;
    }
    else
    {
        cout << "Tochka vne kruge" << endl;
    }
    return 0;
}
