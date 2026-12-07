#include <iostream>
#include <clocale>
using namespace std;

int nod(int a, int b)
{
    while (a != 0 && b != 0)
    {
        if (a > b)
            a %= b;
        else
            b %= a;
    }
    return a + b;
}

int main()
{
    setlocale(LC_ALL, ".UTF8");
    cout << "Программа для нахождения НОД последовательности натуральных чисел.\n";
    cout << "Вводите числа (для окончания ввода введите 0):\n";
    int num{0};
    cin >> num;

    if (num == 0)
    {
        cout << "Последовательность пуста." << endl;
        return 0;
    }

    int result = num; 
    while (true)
    {
        cin >> num;
        if (num == 0)
        {
            break;
        }
        result = nod(result, num);
    }

    cout << "НОД всей последовательности: " << result << endl;
    return 0;
}
