#include <windows.h>
#include <iostream>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    cout << "Программа направлена на поразрядный ввод натурального числа, \nимеющего в записи не более 7 разрядов";
    cout << endl << "Введите  количество разрядов   ";
    long chislo = 0;
    short razrjad, zifra; cin >> razrjad;
    switch (razrjad)
    {
      case 7: { cout << endl << "Введите  цифру разряда миллионов  "; 
cin >> zifra; chislo *= 10; chislo += zifra;}
      case 6: { cout << endl << "Введите  цифру разряда сотен тысяч  "; 
cin >> zifra; chislo *= 10; chislo += zifra;}
      case 5: { cout << endl << "Введите  цифру разряда десятков тысяч  "; 
cin >> zifra; chislo *= 10; chislo += zifra;}
      case 4: { cout << endl << "Введите  цифру разряда тысяч  "; 
cin >> zifra; chislo *= 10; chislo += zifra;}
      case 3: { cout << endl << "Введите  цифру разряда сотен  "; 
cin >> zifra; chislo *= 10; chislo += zifra;}
      case 2: { cout << endl << "Введите  цифру разряда десятков  "; 
cin >> zifra; chislo *= 10; chislo += zifra;}
      case 1: { cout << endl << "Введите  цифру разряда единиц  "; 
cin >> zifra; chislo *= 10; chislo += zifra;}
      default:
         break;
    }
cout << endl << " Вы ввели число  "<< chislo<< endl;
system("pause");
return 0;
}
