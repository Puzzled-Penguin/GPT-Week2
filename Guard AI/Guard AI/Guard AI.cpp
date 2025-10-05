#include <iostream>
using namespace std;

int guardHealth, bulletsRemaining;
float distanceToEnemy;
bool enemyVisible;

int main()
{
    cout << "Input guards health" << endl;
    cin >> guardHealth;
    cout << "Input bullets remaining" << endl;
    cin >> bulletsRemaining;
    cout << "Input if enemy is visible (y/n)" << endl;
    cin >> enemyVisible;
    cout << "Input distance to enemy" << endl;
    cin >> distanceToEnemy;

    //If guard sees enemy
    if (enemyVisible = true)
    {
        if (bulletsRemaining == 0) { cout << "Searching for ammo" << endl; }
        else { cout << "Patrolling" << endl; }

    }
    //If guard can not sees enemy
    else
    {

    }
}

