// 80. High-Altitude Weather Balloon Flight Analyzer
// Problem: A weather balloon records altitude at regular intervals. Calculate:
// - Maximum altitude.
// - Total altitude gained.
// - Number of intervals where altitude decreased.
// - Whether the balloon reached its target altitude.
#include <iostream>
using namespace std;

int main()
{
    int readings;
    double previous, current;
    double highest, first;

    int decreases = 0;

    cout << "Number of readings: ";
    cin >> readings;

    if (readings <= 0)
    {
        cout << "Invalid reading count.";
        return 0;
    }

    cout << "First altitude: ";
    cin >> first;

    previous = first;
    highest = first;

    for (int i = 2; i <= readings; i++)
    {
        cout << "Next altitude: ";
        cin >> current;

        if (current < previous)
            decreases++;

        if (current > highest)
            highest = current;

        previous = current;
    }

    double target;

    cout << "Target altitude: ";
    cin >> target;

    cout << "\nHighest altitude: " << highest;
    cout << "\nTotal altitude change: " << previous - first;
    cout << "\nDecreasing intervals: " << decreases;

    if (highest >= target)
        cout << "\nTarget reached.";
    else
        cout << "\nTarget not reached.";

    return 0;
}