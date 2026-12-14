#include <iostream>
#include <clocale>
using namespace std;

int main()
{
	setlocale(LC_ALL, ".UTF8");
	int n;
	bool found = false;
	cout << "Введите число: "; cin >> n;

	if (n < 0)
	    n = -n;

	while (n > 0 && found == false)
	{
		if (n % 10 == 3)
			found = true;
		n = n / 10;
	}
	if (found)
		cout << "Цифра 3 есть";
	else
		cout << "Цифры 3 нет";
	return 0;
}
