// 74. Underground Tunnel Ventilation Performance
// Problem: An underground tunnel has multiple ventilation zones. Each zone records air quality readings over several intervals. Count readings that exceed a permitted pollution level and identify the zone with the highest average pollution.

#include <iostream>
using namespace std;

int main()
{
    int zones, readings;
    double limit;
    double highestAverage = -1;
    int worstZone = 0;

    cout << "Zones and readings: ";
    cin >> zones >> readings;

    cout << "Pollution limit: ";
    cin >> limit;

    for (int i = 1; i <= zones; i++)
    {
        double total = 0;
        int unsafe = 0;

        for (int j = 1; j <= readings; j++)
        {
            double value;

            cout << "Pollution reading: ";
            cin >> value;

            total += value;

            if (value > limit)
                unsafe++;
        }

        double average = total / readings;

        cout << "\nZone " << i;
        cout << "\nAverage pollution: " << average;
        cout << "\nUnsafe readings: " << unsafe << endl;

        if (average > highestAverage)
        {
            highestAverage = average;
            worstZone = i;
        }
    }

    cout << "\nWorst zone: " << worstZone;

    return 0;
}