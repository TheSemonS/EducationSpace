#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Введите натуральное число n: "; cin >> n;
    int maxSum = 0;
    int bestNumb = 1;
    for (int i = 1; i <= n; ++i)
    {
        int currentSum = 0;
        for (int d = 1; d * d <= i; ++d)
        {
            if (i % d == 0)
            {
                currentSum += d;
                if (d != i / d)
                {
                    currentSum += i / d;
                }
            }
        }

        if (currentSum > maxSum)
        {
            maxSum = currentSum;
            bestNumb = i;
        }
    }
    cout << "Число с максимальной суммой делителей: " << bestNumb << '\n';
    cout << "Сумма его делителей: " << maxSum << '\n';
    return 0;
}
