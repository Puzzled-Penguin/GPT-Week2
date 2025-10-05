#include <iostream>
using namespace std;

float r1, r2, r3, r4, r5, r6;
float average;

void findAverage()
{
    average = (r1 + r2 + r3 + r4 + r5 + r6) / 6;
}

int main()
{
    cout << "Input result 1" << endl;
    cin >> r1;
    cout << "Input result 2" << endl;
    cin >> r2;
    cout << "Input result 3" << endl;
    cin >> r3;
    cout << "Input result 4" << endl;
    cin >> r4;
    cout << "Input result 5" << endl;
    cin >> r5;
    cout << "Input result 6" << endl;
    cin >> r6;

    findAverage();

    if (average >= 85) { cout << average << " Is an A*"; }
    else if (average >= 70) { cout << average << " Is an A"; }
    else if (average >= 60) { cout << average << " Is a B"; }
    else if (average >= 50) { cout << average << " Is a C"; }
    else if (average >= 40) { cout << average << " Is an D"; }
    else if (average >= 30) { cout << average << " Is a E"; }
    else if (average >= 0) { cout << average << " Is a F"; }
}

