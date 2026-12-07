#include <iostream>
#include <clocale>
using namespace std;

int summa_cifr(int number)
{
    int sum{0};
    while (number > 0)
    {
        sum += number % 10;
        number /= 10;
    }
    return sum;
}

int main()
{
    setlocale(LC_ALL, ".UTF8");
    int number{0};
    cout << "Введите число: "; cin >> number;
    if (number < 0)
    {
        cout << "Ошибка: число должно быть положительным!" << endl;
        return 1;
    }
    int result = summa_cifr(number);
    cout << "Сумма цифр числа " << number << " равна: " << result << endl;
    return 0;
}