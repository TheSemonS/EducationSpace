#include <iostream>
using namespace std;

int main()
{
    int pred, sey = 00;
    int count = 0;
    cin >> pred;

    if(pred != 0)
    {
        while(cin >> sey && sey != 0)
        {
            if((pred < 0 && sey > 0) || (pred > 0 && sey < 0)) count++;
        }
        pred = sey;

    }
    cout << count;
    return 0;
}