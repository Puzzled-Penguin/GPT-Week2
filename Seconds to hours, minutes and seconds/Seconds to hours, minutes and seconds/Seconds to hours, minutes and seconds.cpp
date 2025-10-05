#include <iostream>
using namespace std;

int main()
{
    cout << "Input a number of seconds" << endl;
    int input;
    cin >> input;

    int days = input / 86400;

    int hours = (input % 86400) / 3600;

    int minutes = (input % 3600) / 60;

    int seconds = (input % 3600) % 60;
    
    //19770 seconds is 5hrs: 29mins: 30secs.
    cout << input << " seconds is " << days << "d: " << hours << "hrs: " << minutes << "mins: " << seconds << "secs " << endl;
}