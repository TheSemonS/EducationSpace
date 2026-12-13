#include <iostream>
using namespace std;

int main()
{
    int n; cout << "Введите верхнюю границу n: ";
    cin >> n; cout << "Совершенные числа: ";
    for (int i = 2; i <= n; ++i)
    {
        int sum = 1;
        for (int d = 2; d * d <= i; ++d)
        {
            if (i % d == 0)
            {
                sum += d;
                if (d != i / d)
                {
                    sum += i / d;
                }
            }
        }

        if (sum == i)
        {
            cout << i << " ";
        }
    }
    return 0;
}
