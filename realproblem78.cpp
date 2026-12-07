// 78. Solar Eclipse Observation Planner
// Problem: An astronomy team plans multiple observations. Each observation has a starting time, ending time and required setup duration.

// Calculate whether each observation has enough time for setup and observation. Also calculate total usable observation time.
#include <iostream>
using namespace std;

int main()
{
    int observations;
    int successful = 0;
    int rejected = 0;
    int totalUsable = 0;

    cout << "Enter observations: ";
    cin >> observations;

    for (int i = 1; i <= observations; i++)
    {
        int start, end, setup, required;

        cout << "Start and end times: ";
        cin >> start >> end;

        cout << "Setup and required observation time: ";
        cin >> setup >> required;

        int duration = end - start;

        if (duration <= 0 || setup < 0 || required < 0)
        {
            rejected++;
            continue;
        }

        int usable = duration - setup;

        if (usable >= required)
        {
            successful++;
            totalUsable += usable;
        }
        else
        {
            rejected++;
        }
    }

    cout << "\nSuccessful observations: " << successful;
    cout << "\nRejected observations: " << rejected;
    cout << "\nTotal usable minutes: " << totalUsable;

    return 0;
}