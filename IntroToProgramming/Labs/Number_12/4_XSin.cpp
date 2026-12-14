#include <iostream>
#include <clocale>
#include <cmath>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".UTF8");
    double y = 0;
    double x;
    int n;
    cout << "Введите числа n и x: "; cin >> n >> x;
    for (int i = 1; i <= n; i++)
    {
        y += pow(sin(x), i);
    }
    cout << "Ответ: " << y;
}