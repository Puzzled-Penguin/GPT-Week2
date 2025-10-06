#include <iostream>
using namespace std;

int main()
{
    cout << "Input a number" << endl;
    int number;
    cin >> number;

    if (number % 3 == 0)
    {
        if (number % 5 == 0)
        {
            cout << "Fizz Buzz" << endl;
        }
        else
        {
            cout << "Fizz" << endl;
        }
    }
    else if (number % 5 == 0)
    {
        cout << "Buzz" << endl;
    }
    else
    {
        cout << number << endl;
    }
}
