// 99. International Airport Multi-Terminal Passenger Distribution
// Problem: An airport has multiple terminals. Each terminal has a maximum passenger-handling capacity. Passenger groups arrive one by one.

// The airport assigns each group to the first terminal with sufficient remaining capacity. If no terminal can accommodate the group, the group is rejected.

// Use separate variables for up to five terminals rather than arrays.
#include <iostream>
using namespace std;

int main()
{
    int t1, t2, t3, t4, t5;
    int r1, r2, r3, r4, r5;

    int groups, accepted = 0, rejected = 0;

    cout << "Enter capacities of five terminals: ";
    cin >> t1 >> t2 >> t3 >> t4 >> t5;

    r1 = t1;
    r2 = t2;
    r3 = t3;
    r4 = t4;
    r5 = t5;

    cout << "Number of passenger groups: ";
    cin >> groups;

    for (int i = 1; i <= groups; i++)
    {
        int passengers;
        int assigned = 0;

        cout << "Passengers in group: ";
        cin >> passengers;

        if (passengers <= 0)
        {
            rejected++;
            continue;
        }

        if (passengers <= r1 && assigned == 0)
        {
            r1 -= passengers;
            assigned = 1;
        }
        else if (passengers <= r2 && assigned == 0)
        {
            r2 -= passengers;
            assigned = 2;
        }
        else if (passengers <= r3 && assigned == 0)
        {
            r3 -= passengers;
            assigned = 3;
        }
        else if (passengers <= r4 && assigned == 0)
        {
            r4 -= passengers;
            assigned = 4;
        }
        else if (passengers <= r5 && assigned == 0)
        {
            r5 -= passengers;
            assigned = 5;
        }

        if (assigned != 0)
        {
            accepted++;
            cout << "Assigned to terminal "
                 << assigned << endl;
        }
        else
        {
            rejected++;
            cout << "Group rejected.\n";
        }
    }

    cout << "\nAccepted groups: " << accepted;
    cout << "\nRejected groups: " << rejected;

    cout << "\nRemaining terminal capacities: ";
    cout << r1 << " " << r2 << " " << r3
         << " " << r4 << " " << r5;

    return 0;
}