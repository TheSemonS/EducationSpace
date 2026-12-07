#include <iostream>
#include <cmath>
using namespace std;

double function(double x)
{
    if (x < 0)  
        return x*x + 7*x + 12;
    else if (x >= 0 && x <= 6)
        return 12 - x;
    else if (x > 6)
        return sqrt(x - 6) + 6;
}

int main()
{
    double x;
    cout << "Enter a number: ";
    cin >> x;
    cout << "Result: " << function(x) << endl;
    return 0;
}
