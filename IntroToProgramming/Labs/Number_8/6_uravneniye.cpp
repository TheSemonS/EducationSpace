#include <iostream>
#include <cmath>
using namespace std;

void uravneniye(double a, double b, double c) 
{
    if (a == 0)
    {
        if (b != 0) {
            double x = -1 * (c / b);
            if (x == 0) x = 0;
            cout << "x = " << x << endl;
        } else if (c == 0) {
            cout << "Beskonechno mnogo resheniy" << endl;
        } else {
            cout << "Resheniy net" << endl;
        }
        return;
    }
    
    double dis = b * b - 4 * a * c;
    
    if (dis < 0)
    {
        cout << "Korney net" << endl;
    }
    else if (dis == 0)
    {
        double x = -b / (2 * a);
        if (x == 0) x = 0;
        cout << "Odin koren: x = " << x << endl;
    }
    else
    {
        double x1 = (-b + sqrt(dis)) / (2 * a);
        double x2 = (-b - sqrt(dis)) / (2 * a);
        cout << "Dva kornya: x1 = " << x1 << ", x2 = " << x2 << endl;
    }
}

int main()
{
    double a, b, c;
    cout << "Enter three numbers (a, b, and c): ";
    cin >> a >> b >> c;
    
    uravneniye(a, b, c);
    
    return 0;
}
