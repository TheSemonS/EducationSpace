#include <iostream>
#include <cmath>
using namespace std;

int function(int x)
{
    if (x < 0)
        return x*x + 7*x + 12;
    else if (x >= 0 && x <= 5)
        return 12 - x;
    else if (x > 6)
        return sqrt(x -6) + 6;
}

int main()
{
    int x;
    cout << "Enter a number: ";
    cin >> x;
    cout << "Result: " << function(x) << endl;
}