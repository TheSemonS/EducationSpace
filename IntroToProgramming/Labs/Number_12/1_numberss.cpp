#include <iostream>
#include <clocale>
using namespace std;

int SumDel(int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    return sum;
}
 
bool IsPerf(int n, int sum)
{
    return n == sum;
}
 
int main()
{
    setlocale(LC_ALL, ".UTF8");
    int a, b;
    cout << "Введите а и b (a > b): ";
    cin >> a >> b;
 
    while (a <= 0 || b <= 0 || a <= b)
    {
        cout << "Ошибка! Введите а и b (a > b) ещё раз: ";
        cin >> a >> b;
    }
    for (int i = b; i <= a; i++)
    {
        if (IsPerf(i, SumDel(i)))
        {    
            cout << i << " ";
        }
    }
    return 0;
}
