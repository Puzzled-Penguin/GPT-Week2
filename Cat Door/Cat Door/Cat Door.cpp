#include <iostream>
using namespace std;

// Open = false, Closed = true
bool innerDoor = true; 
bool outerDoor = true;
int input;

int main()
{
    cout << "Input the number to open or close the door" << endl;
    cout << "1. Inner Door" << endl;
    cout << "2. Outer Door" << endl;
    cin >> input;

    if (input == 1) { innerDoor = !innerDoor; }
   // if (!innerDoor && !outerDoor) { outerDoor = true; }
    if (input == 2) { outerDoor = !outerDoor; }
   // if (!outerDoor && !innerDoor) { innerDoor = true; }

    // State 1
    if (!innerDoor && !outerDoor)
    {
        cout << "" << endl;
        cout << "State 1, Both doors are open, the cat has escaped!" << endl;
    }
    // State 2
    if (innerDoor && !outerDoor)
    {
        cout << "" << endl;
        cout << "State 2, inner door is closed, outer door is open" << endl;
        main();
    }
    // State 3
    if (!innerDoor && outerDoor)
    {
        cout << "" << endl;
        cout << "State 3, inner door is open, outer door is closed" << endl;
        main();
    }
    // State 4
    if (innerDoor && outerDoor)
    {
        cout << "" << endl;
        cout << "State 4, Both doors are closed" << endl;
        main();
    }

}
