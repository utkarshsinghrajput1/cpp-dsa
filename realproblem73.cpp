// 73. Nuclear Reactor Coolant Flow Deviation Monitor
// Problem: A simulated engineering test records coolant flow through multiple channels. Every channel has a target flow. Calculate its average deviation and identify the channel with the largest average deviation.
#include <iostream>
using namespace std;

int main()
{
    int channels, readings;
    double largestAverage = -1;
    int worstChannel = 0;

    cout << "Channels and readings: ";
    cin >> channels >> readings;

    for (int i = 1; i <= channels; i++)
    {
        double target;
        double totalDeviation = 0;

        cout << "Target flow: ";
        cin >> target;

        for (int j = 1; j <= readings; j++)
        {
            double actual;

            cout << "Actual flow: ";
            cin >> actual;

            double deviation = actual - target;

            if (deviation < 0)
                deviation = -deviation;

            totalDeviation += deviation;
        }

        double average = totalDeviation / readings;

        cout << "Average deviation: " << average << endl;

        if (average > largestAverage)
        {
            largestAverage = average;
            worstChannel = i;
        }
    }

    cout << "\nChannel with largest deviation: "
         << worstChannel;

    return 0;
}