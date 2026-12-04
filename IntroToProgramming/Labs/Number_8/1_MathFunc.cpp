#include <iostream>;
#include <cmath>;
using namespace std;

int function(int a, int b, int c) 
{
    float y = atan(sqrt((a + b)/c * c)) - pow(acos((7 + a * a)/9 - b * b),2) + pow(2,sqrt(1 + cos(c)));
    return y;
}

int main()
{
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "Result: " << function(a, b, c) << endl;
}