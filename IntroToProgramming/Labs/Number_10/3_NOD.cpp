#include <iostream>
#include <clocale>
using namespace std;

int nod(int a, int b)
{
    while (a != 0 && b != 0)
    {
        if (a > b)
        {
            a %= b;
        }
        else
        {
            b %= a;
        }
    }
    return a + b;
}

int main()
{
    setlocale(LC_ALL, ".UTF8");


    int a{0}, b{0};
    cout << "\nВведите два натуральных числа: ";
    cin >> a >> b;

    if (a > 0 && b > 0)
    {
        cout << "НОД: " << nod(a, b) << endl;
    }
    else
    {
        cout << "Ошибка: числа должны быть больше нуля!" << endl;
    }

    return 0;
}
