// 66. Port Ship Berthing Schedule
// Problem: A port has a fixed number of berths. Ships arrive and occupy berths for different durations. Process the ships in arrival order. A ship can be accepted only if a berth is available at its arrival time.

// For this simplified model, use one berth-availability time per berth. The program selects the first berth that is free.
#include <iostream>
using namespace std;

int main()
{
    int berths, ships;
    int accepted = 0, rejected = 0;

    cout << "Number of berths: ";
    cin >> berths;

    cout << "Number of ships: ";
    cin >> ships;

    // This version supports up to 10 berths using
    // individual variables rather than arrays.
    int b1 = 0, b2 = 0, b3 = 0, b4 = 0, b5 = 0;
    int b6 = 0, b7 = 0, b8 = 0, b9 = 0, b10 = 0;

    if (berths < 1 || berths > 10)
    {
        cout << "Berths must be between 1 and 10.";
        return 0;
    }

    for (int i = 1; i <= ships; i++)
    {
        int arrival, duration;
        int chosen = 0;

        cout << "Arrival time and duration: ";
        cin >> arrival >> duration;

        if (duration <= 0)
        {
            rejected++;
            continue;
        }

        if (berths >= 1 && b1 <= arrival && chosen == 0)
        {
            b1 = arrival + duration;
            chosen = 1;
        }
        if (berths >= 2 && b2 <= arrival && chosen == 0)
        {
            b2 = arrival + duration;
            chosen = 2;
        }
        if (berths >= 3 && b3 <= arrival && chosen == 0)
        {
            b3 = arrival + duration;
            chosen = 3;
        }
        if (berths >= 4 && b4 <= arrival && chosen == 0)
        {
            b4 = arrival + duration;
            chosen = 4;
        }
        if (berths >= 5 && b5 <= arrival && chosen == 0)
        {
            b5 = arrival + duration;
            chosen = 5;
        }
        if (berths >= 6 && b6 <= arrival && chosen == 0)
        {
            b6 = arrival + duration;
            chosen = 6;
        }
        if (berths >= 7 && b7 <= arrival && chosen == 0)
        {
            b7 = arrival + duration;
            chosen = 7;
        }
        if (berths >= 8 && b8 <= arrival && chosen == 0)
        {
            b8 = arrival + duration;
            chosen = 8;
        }
        if (berths >= 9 && b9 <= arrival && chosen == 0)
        {
            b9 = arrival + duration;
            chosen = 9;
        }
        if (berths >= 10 && b10 <= arrival && chosen == 0)
        {
            b10 = arrival + duration;
            chosen = 10;
        }

        if (chosen != 0)
        {
            accepted++;
            cout << "Ship assigned berth " << chosen << endl;
        }
        else
        {
            rejected++;
            cout << "No berth available.\n";
        }
    }

    cout << "\nAccepted: " << accepted;
    cout << "\nRejected: " << rejected;

    return 0;
}