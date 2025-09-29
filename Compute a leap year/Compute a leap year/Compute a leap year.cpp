#include <iostream>
using namespace std;

int main()
{
    cout << "Input a year: " << endl;
    int year;
    cin >> year;

    int result;
    
    result = year % 4;
    if (result > 0)
    {
        cout << year << " Is not a leap year" << endl;
    }
    else
    {
        result = year % 100;
        if (result > 0)
        {
            cout << year << " Is not a leap year" << endl;
        }
        else
        {
            result = year % 400;
            if (result > 0)
            {
                cout << year << " Is a leap year" << endl;
            }
            else
            {
                cout << year << " Is not a leap year" << endl;
            }
        }
    }
}

