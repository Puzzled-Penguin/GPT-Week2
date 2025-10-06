#include <iostream>
using namespace std;

string name, country;
int age;

int main()
{
    cout << "Enter your name, age and country of citizenship" << endl;
    cin >> name >> age >> country;

    if (age < 18)
    {
        cout << name << " is not old enough to vote" << endl;
    }
    else if (country == "UK" || country == "Britain")
    {
        cout << name << " is old enough and eligible to vote" << endl;
    }
    else
    {
        cout << name << " is not entitled to vote" << endl;
    }
}
