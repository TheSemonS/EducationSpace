#include <iostream>
#include <cmath>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".UTF8");
	double x, epsilon, sum = 0, slog = 1;
	int n = 0;
	cout << "Vvedite x i epsilon: ";
	cin >> x >> epsilon;

	while (abs(slog) >= epsilon)
	{
		sum = sum + slog;
		n++;
		slog = slog * x / n;
	}
	cout << "Summa = " << sum;
	return 0;
}
