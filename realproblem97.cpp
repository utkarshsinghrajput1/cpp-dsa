// 97. Multi-Region Climate Data Trend Detector
// Problem: Scientists monitor several geographical regions over multiple years. Every region has an annual average temperature reading.

// Calculate:
// - Total temperature change between the first and last year.
// - Number of years with an increase.
// - Number of years with a decrease.
// - Longest consecutive period of increasing temperature.
#include <iostream>
using namespace std;

int main()
{
    int regions, years;

    cout << "Enter regions and years: ";
    cin >> regions >> years;

    for (int r = 1; r <= regions; r++)
    {
        double first, previous, current;
        int increases = 0;
        int decreases = 0;
        int streak = 0;
        int longest = 0;

        cout << "\nEnter first temperature: ";
        cin >> first;

        previous = first;

        for (int y = 2; y <= years; y++)
        {
            cout << "Enter next temperature: ";
            cin >> current;

            if (current > previous)
            {
                increases++;
                streak++;

                if (streak > longest)
                    longest = streak;
            }
            else
            {
                if (current < previous)
                    decreases++;

                streak = 0;
            }

            previous = current;
        }

        cout << "\nRegion " << r;
        cout << "\nTotal change: " << previous - first;
        cout << "\nIncreasing years: " << increases;
        cout << "\nDecreasing years: " << decreases;
        cout << "\nLongest increasing streak: "
             << longest << endl;
    }

    return 0;
}