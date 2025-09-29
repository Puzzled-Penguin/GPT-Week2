#include <iostream>
using namespace std;

int main()
{
    cout << "Input a number: " << endl;
    int value1;
    cin >> value1;

    cout << "Input another number: " << endl;
    int value2;
    cin >> value2;

    if (value1 == value2)
    {
        cout << value1 << " is equal to " << value2 << endl;
    }
    
    else
    {
        if (value1 > value2)
        {
            cout << value1 << " is larger than " << value2 << endl;
        }
        else
        {
            cout << value2 << " is larger than " << value1 << endl;
        }
    }
}
