// 68. Pharmaceutical Cold-Chain Excursion Analyzer
// Problem: A pharmaceutical shipment must remain within a specified temperature range throughout transportation. The shipment has multiple containers, each with repeated temperature readings.

// Calculate the number of containers that experienced an unsafe reading and the longest consecutive unsafe period.
#include <iostream>
using namespace std;

int main()
{
    int containers, readings;
    double low, high;
    int failedContainers = 0;

    cout << "Containers and readings per container: ";
    cin >> containers >> readings;

    cout << "Minimum and maximum safe temperature: ";
    cin >> low >> high;

    for (int i = 1; i <= containers; i++)
    {
        int unsafe = 0;
        int streak = 0;
        int longest = 0;

        for (int j = 1; j <= readings; j++)
        {
            double temperature;

            cout << "Temperature: ";
            cin >> temperature;

            if (temperature < low || temperature > high)
            {
                unsafe++;
                streak++;

                if (streak > longest)
                    longest = streak;
            }
            else
            {
                streak = 0;
            }
        }

        if (unsafe > 0)
            failedContainers++;

        cout << "\nUnsafe readings: " << unsafe;
        cout << "\nLongest unsafe streak: "
             << longest << endl;
    }

    cout << "\nFailed containers: " << failedContainers;

    return 0;
}