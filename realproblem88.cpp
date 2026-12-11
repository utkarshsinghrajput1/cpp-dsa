// 88. Large-Scale Building Elevator Energy Comparison
// Problem: A building has multiple elevators. Each elevator makes several trips. Every trip consumes a different amount of electricity.

// Calculate the total energy consumption of each elevator and identify the most energy-intensive elevator.
#include <iostream>
using namespace std;

int main()
{
    int elevators, trips;
    double highest = -1;
    int worst = 0;

    cout << "Elevators and trips per elevator: ";
    cin >> elevators >> trips;

    for (int i = 1; i <= elevators; i++)
    {
        double total = 0;

        for (int j = 1; j <= trips; j++)
        {
            double energy;

            cout << "Energy consumed: ";
            cin >> energy;

            if (energy >= 0)
                total += energy;
        }

        cout << "Elevator " << i
             << " total energy: " << total << endl;

        if (total > highest)
        {
            highest = total;
            worst = i;
        }
    }

    cout << "\nHighest energy consumption: "
         << highest;

    cout << "\nElevator: " << worst;

    return 0;
}