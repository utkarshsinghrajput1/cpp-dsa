// 10. Project Orion — Self-Sustaining Interplanetary Colony
// Ultimate challenge
// Scenario: Imagine a future civilization builds a colony far away from Earth.

// The colony has four essential resources:
// - Oxygen
// - Water
// - Food
// - Energy
// Every day, each resource has consumption and production.

// The colony survives only if all four resources remain above their emergency reserves.

// Your task:
// 1. Simulate all four resources for multiple days.
// 2. Calculate the daily resource balance.
// 3. Detect the first resource that enters an emergency state.
// 4. Identify the day when the first emergency occurs.
// 5. Calculate the final amount of each resource.
// 6. Determine whether the colony completes the entire simulation.
#include <iostream>   
using namespace std;

int main()
{
    double oxygen, water, food, energy;

    double oxygenReserve, waterReserve;
    double foodReserve, energyReserve;

    int days;
    int emergencyDay = 0;

    cout << "Initial oxygen: ";
    cin >> oxygen;

    cout << "Initial water: ";
    cin >> water;

    cout << "Initial food: ";
    cin >> food;

    cout << "Initial energy: ";
    cin >> energy;

    cout << "\nEnter emergency reserves:\n";

    cout << "Oxygen reserve: ";
    cin >> oxygenReserve;

    cout << "Water reserve: ";
    cin >> waterReserve;

    cout << "Food reserve: ";
    cin >> foodReserve;

    cout << "Energy reserve: ";
    cin >> energyReserve;

    cout << "\nNumber of days: ";
    cin >> days;

    for (int d = 1; d <= days; d++)
    {
        double oxygenUse, oxygenMade;
        double waterUse, waterMade;
        double foodUse, foodMade;
        double energyUse, energyMade;

        cout << "\nDAY " << d << endl;

        cout << "Oxygen consumption and production: ";
        cin >> oxygenUse >> oxygenMade;

        cout << "Water consumption and production: ";
        cin >> waterUse >> waterMade;

        cout << "Food consumption and production: ";
        cin >> foodUse >> foodMade;

        cout << "Energy consumption and production: ";
        cin >> energyUse >> energyMade;

        if (oxygenUse < 0 || oxygenMade < 0 ||
            waterUse < 0 || waterMade < 0 ||
            foodUse < 0 || foodMade < 0 ||
            energyUse < 0 || energyMade < 0)
        {
            cout << "Invalid daily readings.\n";
            continue;
        }

        oxygen += oxygenMade - oxygenUse;
        water += waterMade - waterUse;
        food += foodMade - foodUse;
        energy += energyMade - energyUse;

        cout << "\nOxygen: " << oxygen;
        cout << "\nWater: " << water;
        cout << "\nFood: " << food;
        cout << "\nEnergy: " << energy;

        if (oxygen < oxygenReserve ||
            water < waterReserve ||
            food < foodReserve ||
            energy < energyReserve)
        {
            if (emergencyDay == 0)
            {
                emergencyDay = d;

                cout << "\n\nCOLONY EMERGENCY!";
                cout << "\nFirst emergency on day " << d;

                break;
            }
        }
    }

    cout << "\n\nFINAL COLONY REPORT";

    cout << "\nOxygen remaining: " << oxygen;
    cout << "\nWater remaining: " << water;
    cout << "\nFood remaining: " << food;
    cout << "\nEnergy remaining: " << energy;

    if (emergencyDay == 0)
        cout << "\nColony completed the simulation.";
    else
        cout << "\nColony entered an emergency.";

    return 0;
}