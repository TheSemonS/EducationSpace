#include <iostream>
#include <string>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".UTF8");
    int n, m; cout << "Введите числа n и m: "; cin >> n >> m;
    cout << "Вот подоходящие числа:" << endl;

    for(int i = 1; i <= n; i++)
    {
        string s = to_string(i);
        int sum = 0;

        for(int j = 0; j < s.length(); j++)
        {
            sum += s[j] - '0';
        }

        if (sum == m)
        {
            cout << i << endl;
        }
    }

    return 0;
}