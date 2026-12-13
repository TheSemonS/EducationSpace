#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Сколько первых простых чисел вывести? "; cin >> n;
    int count = 0;      
    int current = 2;    
    cout << "Первые " << n << " простых чисел: ";

    while (count < n)
    {
        bool prime = true;
        for (int d = 2; d * d <= current; ++d)
        {
            if (current % d == 0)
            {
                prime = false;
                break; 
            }
        }

        if (prime)
        {
            cout << current << " ";
            count++; 
        }
        current++; 
    }
    return 0;
}
