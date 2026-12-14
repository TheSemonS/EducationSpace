#include <iostream>
#include <clocale>
using namespace std;

int main()
{
	setlocale(LC_ALL, ".UTF8");
	int n;
	long long a = 1, b = 1, c;
	cout << "Введите n: "; cin >> n;

	for (int i = 1; i <= n; i++)
	{
		cout << a << " ";
		c = a + b;
		a = b;
		b = c;
	}
	return 0;
}
