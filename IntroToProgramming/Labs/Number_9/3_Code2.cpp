#include <iostream>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".UTF8");
    int i;
    cout << "\nВведите номер месяца: ";
    cin >> i;
    switch (i)
    {
    case 1: case 2: case 12: cout << "\nЭто зима "; break;
    case 3: case 4: case 5: cout << "\nЭто весна "; break;
    case 6: case 7: case 8: cout << "\nЭто лето"; break;
    case 9: case 10: case 11: cout << "\nЭто осень"; break;
    default: cout << "\nНеверный ввод данных\n"; break;
    }
    return 0;
}
