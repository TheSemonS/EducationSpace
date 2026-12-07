#include <iostream>
using namespace std;

int floorForApartment(int numb)
{
    return (numb - 1) / 3 + 1;
}

int main()
{
    int numb;

    cout << "Enter the apartment number: ";
    cin >> numb;

    int floor = floorForApartment(numb);

    if (floor % 2 == 1)
        cout << "The floor is " << floor << "." << endl;
    else
        cout << "The floor is " << floor << ", but elevator cannot stop on it." << endl;
    return 0;
}