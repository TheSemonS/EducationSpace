#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    int rand_chislo;
    srand(time(NULL));
    int a = -100, b = 100, i = 1;
    
    while (i++ < 20)
    {
        rand_chislo = rand(); 
        a + rand() % (b - a); // генерация целого числа из интервала [a,b]
        printf("\n%-10d", rand_chislo);
    }
    
    printf("\nPress any key");
    
    cin.get();
    return 0;
}

