#include <iostream>;
using namespace std;

int IsTriangle(int a, int b, int c) 
{
    if (a + b > c && a + c > b && b + c > a)
        return 1; 
    else
        return 0;
}

int main()
{
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    if (IsTriangle(a, b, c))
        cout << "The numbers can form a triangle." << endl;
    else
        cout << "The numbers can not form a triangle." << endl;
    return 0;
}