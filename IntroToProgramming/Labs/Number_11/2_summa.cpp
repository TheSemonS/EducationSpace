#include <iostream>
using namespace std;

int proverca(int i)
{
    int i1 = i / 100;
    int i2 = (i / 10) % 10;
    int i3 = i % 10;
    int sum = i1 + i2 + i3;
    return sum; // сумма цифр
}


int main()
{
    int n = -1;
    do
    {
        cout << "Vvdey summu dla cifr [0;27]: "; cin >> n;
    } while (n < 0 || n > 27);
    for(int i = 0; i <= 999; i++)
    {
        if(proverca(i) == n)
        {
            cout << "Summa cifr chisla " << i << " ravna: " << n << endl;
        }
    }
    return 0;
}