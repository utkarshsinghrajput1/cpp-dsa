// 2. Mars Colony Oxygen Survival Simulator
// Extreme difficulty
// Scenario: Imagine humans have established a colony on Mars. The colony has a limited oxygen supply. Every hour, oxygen is consumed by astronauts, while the life-support system produces oxygen.

// Your task:
// 1. Track oxygen remaining every hour.
// 2. Account for changing consumption and production.
// 3. Detect the first hour when oxygen falls below the emergency reserve.
// 4. Calculate total oxygen consumed.
// 5. Determine whether the colony survives the complete simulation.
#include <iostream>
using namespace std;

int main()
{
    double oxygen, reserve;
    int hours;

    double totalConsumed = 0;
    int emergencyHour = 0;

    cout << "Initial oxygen: ";
    cin >> oxygen;

    cout << "Emergency reserve: ";
    cin >> reserve;

    cout << "Simulation hours: ";
    cin >> hours;

    for (int h = 1; h <= hours; h++)
    {
        double consumption, production;

        cout << "\nHour " << h << endl;

        cout << "Oxygen consumed: ";
        cin >> consumption;

        cout << "Oxygen produced: ";
        cin >> production;

        if (consumption < 0 || production < 0)
        {
            cout << "Invalid reading.\n";
            continue;
        }

        totalConsumed += consumption;

        oxygen = oxygen - consumption + production;

        if (oxygen < 0)
            oxygen = 0;

        cout << "Remaining oxygen: " << oxygen;

        if (oxygen < reserve && emergencyHour == 0)
        {
            emergencyHour = h;
            cout << "\nEMERGENCY: Reserve breached!";
        }

        if (oxygen == 0)
        {
            cout << "\nOxygen supply exhausted.";
            break;
        }
    }

    cout << "\n\nTotal consumed: " << totalConsumed;

    if (emergencyHour != 0)
        cout << "\nFirst emergency hour: " << emergencyHour;
    else
        cout << "\nNo reserve emergency.";

    cout << "\nFinal oxygen: " << oxygen;

    return 0;
}