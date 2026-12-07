#include <iostream>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".UTF8");
    int grade;
    cout << "Введите оценку (1..5): ";
    cin >> grade;

    switch (grade)
    {
        case 1: cout << "плохо"; break;
        case 2: cout << "неудовлетворительно"; break;
        case 3: cout << "удовлетворительно"; break;
        case 4: cout << "хорошо"; break;
        case 5: cout << "отлично"; break;
        default: cout << "Неверная оценка.";
    }
    cout << endl;
    return 0;
}
