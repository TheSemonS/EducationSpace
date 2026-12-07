#include <iostream>;
using namespace std;

bool IsTriangle(double a, double b, double c) 
{
    if (a + b > c && a + c > b && b + c > a)
        return 1; 
    else
        return 0;
}

int main()
{
    double a, b, c;
    cout << "Enter three sides: ";
    cin >> a >> b >> c;
    if (IsTriangle(a, b, c))
        cout << "The sides can form a triangle." << endl;
    else
        cout << "The sides can not form a triangle." << endl;
    return 0;
}
