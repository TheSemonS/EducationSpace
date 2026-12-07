#include <iostream>
#include <clocale>
using namespace std;

int main()
{
    unsigned long long factorial(int n);
    setlocale(LC_ALL, ".UTF8");
    unsigned long long itog{0};
    int numb{0};
    cout << "Число: "; cin >> numb;
    for (int i = 1; i <= numb; i++)
    {
        itog += factorial(i);
    }
    cout << "Itog: " << itog << endl;
    return 0;
}

unsigned long long factorial(int n)
{
    if (n <= 1) 
        return 1;
    return n * factorial(n - 1);
}
