#include <iostream>
using namespace std;

double uravneniye(double a, double b) 
{
    double x = -1 * (b / a);
    return x;
}

int main()
{
    double a, b;
    cout << "Enter two numbers (a and b): ";
    cin >> a >> b;
    if ((a == 0) && (b != 0))
    {
        cout << " Korney net" << endl;
    }
    else if ((b == 0) && (a == 0))
    {
        cout << "Besconechnoe kolichestvo korney" << endl;
    }
    else if (a != 0)
    {
        cout << "Result: " << uravneniye(a, b) << endl;
    }
    return 0;
}