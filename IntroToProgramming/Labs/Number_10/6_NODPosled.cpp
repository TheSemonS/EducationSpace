#include <iostream>
#include <clocale>
using namespace std;

int NODsSum(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; ++i)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    return sum;
}

int main()
{
    setlocale(LC_ALL, ".UTF8");

    int a{0}, b{0};

    while (true)
    {
        cout << "Введите границы интервала [a, b] (натуральные числа > 0): ";
        cin >> a >> b;

        if (a > 0 && b > 0)
        {
            break; 
        }
        cout << "Ошибка: числа должны быть натуральными (больше 0)! Повторите ввод.\n\n";
    }

    if (a > b)
    {
        int temp = a;
        a = b;
        b = temp;
    }

    cout << "\nСумма делителей для чисел из интервала [" << a << ", " << b << "]:\n";
    for (int i = a; i <= b; ++i)
    {
        cout << "Число " << i << " -> сумма делителей: " << NODsSum(i) << endl;
    }

    return 0;
}
