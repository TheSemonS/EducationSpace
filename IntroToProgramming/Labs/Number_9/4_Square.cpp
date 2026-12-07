#include <clocale>
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, ".UTF8");    
    int lastDigit;
    cout << "Введите последнюю цифру числа (от 0 до 9): ";
    cin >> lastDigit;

    cout << "Последняя цифра квадрата: ";

    switch (lastDigit) {
        case 0:
            cout << 0;
            break;
        case 1:
        case 9:
            cout << 1; 
            break;
        case 2:
        case 8:
            cout << 4; 
            break;
        case 3:
        case 7:
            cout << 9; 
            break;
        case 4:
        case 6:
            cout << 6; 
            break;
        case 5:
            cout << 5; 
            break;
        default:
            cout << "Ошибка! Введена не цифра (нужно число от 0 до 9).";
            break;
    }

    cout << endl;
    system("pause");
    return 0;
}
