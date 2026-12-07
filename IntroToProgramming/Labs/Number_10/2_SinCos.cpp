#include <iostream>
#include <clocale>
#include <cmath>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".UTF8");
    cout << "   X       Sin(x)      Cos(x)    "<< endl;
    for(float i = 0.0; i <= 1.0; i += 0.1)
    {
        cout << "   " << i << "   " << sin(i) << "   " << cos(i) << endl;
    }
    return 0;
}
