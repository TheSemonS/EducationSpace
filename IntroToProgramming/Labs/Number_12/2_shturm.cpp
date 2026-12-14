#include <iostream>
#include <clocale>
using namespace std;

int fibonacci(int n)
{
    int f0 = 1, f1 = 1, f2; 
    for (int i = 2; i <= n; i++)
        {
            f2 = f0 + f1;
            f0 = f1;
            f1 = f2;
        }
    return f1;
}

int main()
{
    setlocale(LC_ALL, ".UTF8");
    int n;
    cout << "Введите номер числа Фибоначчи: "; cin >> n;
    cout << "Число Фибоначчи под номером " << n << " равно: " << fibonacci(n);
}