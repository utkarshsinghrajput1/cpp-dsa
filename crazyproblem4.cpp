// 4. AI-Controlled Ocean City Flood Prediction
// Scenario: Imagine a futuristic floating city. Its flood-control system monitors multiple protective barriers.

// Every barrier has a water pressure limit. Pressure changes over time.

// The system must identify whether any barrier reaches its critical threshold.

// Your task:
// - Monitor multiple barriers.
// - Record the highest pressure.
// - Count critical readings.
// - Find the barrier with the most critical readings.
#include <iostream> 
using namespace std;

int main()
{
    int barriers, readings;

    int worstBarrier = 0;
    int highestCritical = -1;

    cout << "Number of barriers: ";
    cin >> barriers;

    cout << "Readings per barrier: ";
    cin >> readings;

    for (int b = 1; b <= barriers; b++)
    {
        double limit;
        int critical = 0;
        double maximumPressure = 0;

        cout << "\nCritical pressure limit: ";
        cin >> limit;

        for (int r = 1; r <= readings; r++)
        {
            double pressure;

            cout << "Pressure reading: ";
            cin >> pressure;

            if (pressure < 0)
                continue;

            if (pressure > maximumPressure)
                maximumPressure = pressure;

            if (pressure >= limit)
                critical++;
        }

        cout << "\nMaximum pressure: " << maximumPressure;
        cout << "\nCritical readings: " << critical;

        if (critical > highestCritical)
        {
            highestCritical = critical;
            worstBarrier = b;
        }
    }

    cout << "\n\nMost critical barrier: " << worstBarrier;
    cout << "\nCritical readings: " << highestCritical;

    return 0;
}