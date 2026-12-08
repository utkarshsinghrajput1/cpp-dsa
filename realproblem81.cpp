// 81. Underwater Research Battery Endurance Comparison
// Problem: Several underwater research instruments consume battery energy at different rates. Each instrument begins with a different battery capacity.

// Calculate the estimated operating time for each instrument and identify the one with the shortest endurance.
#include <iostream>
using namespace std;

int main()
{
    int instruments;
    double shortest = 1e9;
    int weakest = 0;

    cout << "Enter instruments: ";
    cin >> instruments;

    for (int i = 1; i <= instruments; i++)
    {
        double capacity, consumption;

        cout << "Battery capacity: ";
        cin >> capacity;

        cout << "Consumption per hour: ";
        cin >> consumption;

        if (capacity <= 0 || consumption <= 0)
        {
            cout << "Invalid values.\n";
            continue;
        }

        double endurance = capacity / consumption;

        cout << "Operating hours: " << endurance << endl;

        if (endurance < shortest)
        {
            shortest = endurance;
            weakest = i;
        }
    }

    if (weakest != 0)
    {
        cout << "\nShortest endurance instrument: "
             << weakest;

        cout << "\nOperating hours: " << shortest;
    }

    return 0;
}