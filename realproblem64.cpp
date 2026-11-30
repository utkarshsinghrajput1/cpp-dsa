// 64. Industrial Pressure Vessel Stability Test
// Problem: A factory tests multiple pressure vessels. Each vessel is measured repeatedly. Count the readings outside its permitted minimum and maximum pressure range. Also determine the vessel with the most unstable readings.
#include <iostream>
using namespace std;

int main()
{
    int vessels, readings;
    int worstVessel = 0;
    int worstCount = -1;

    cout << "Vessels and readings per vessel: ";
    cin >> vessels >> readings;

    for (int i = 1; i <= vessels; i++)
    {
        double minimum, maximum;
        int unstable = 0;

        cout << "Minimum and maximum pressure: ";
        cin >> minimum >> maximum;

        for (int j = 1; j <= readings; j++)
        {
            double pressure;

            cout << "Pressure reading: ";
            cin >> pressure;

            if (pressure < minimum || pressure > maximum)
                unstable++;
        }

        cout << "Unstable readings: " << unstable << endl;

        if (unstable > worstCount)
        {
            worstCount = unstable;
            worstVessel = i;
        }
    }

    cout << "\nMost unstable vessel: " << worstVessel;
    cout << "\nUnstable readings: " << worstCount;

    return 0;
}