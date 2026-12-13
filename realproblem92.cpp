// 92. International Airport Fuel Supply Shortfall Forecast
// Problem: An airport receives fuel deliveries at different times. Aircraft consume fuel between deliveries.

// Simulate the fuel balance across multiple time periods. Determine:
// - Lowest fuel balance.
// - Number of periods when fuel falls below the safety threshold.
// - Whether the airport can meet all scheduled demand.
#include <iostream>
using namespace std;

int main()
{
    double fuel, reserve;
    int periods;
    int shortages = 0;
    double lowest;

    cout << "Initial fuel: ";
    cin >> fuel;

    cout << "Minimum reserve: ";
    cin >> reserve;

    cout << "Number of periods: ";
    cin >> periods;

    lowest = fuel;

    for (int i = 1; i <= periods; i++)
    {
        double delivery, consumption;

        cout << "\nFuel delivery: ";
        cin >> delivery;

        cout << "Fuel consumption: ";
        cin >> consumption;

        if (delivery < 0 || consumption < 0)
        {
            cout << "Invalid values.\n";
            continue;
        }

        fuel += delivery;
        fuel -= consumption;

        if (fuel < lowest)
            lowest = fuel;

        if (fuel < reserve)
            shortages++;

        cout << "Remaining fuel: " << fuel << endl;
    }

    cout << "\nLowest fuel balance: " << lowest;
    cout << "\nReserve violations: " << shortages;

    return 0;
}