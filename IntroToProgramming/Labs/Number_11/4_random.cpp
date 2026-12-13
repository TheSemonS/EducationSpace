#include <iostream>
#include <ctime>
// #include <stdio.h>
#include <cstdlib>
using namespace std;

int main()
{
	int rand_chislo;
	srand(time(NULL));
	int a = -100, b = 100, i = 1;
	while (i++ < 20)
	{
		rand_chislo = rand(); 
        a+rand()%(b-a);
		cout << ("\n%-10d", rand_chislo) << endl; 					
	}
	cout << ("\nPress any key") << endl;							
	cin.get();
	return 0;
}




