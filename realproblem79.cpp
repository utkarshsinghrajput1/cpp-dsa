// 79. Geological Drilling Depth Progress Tracker
// Problem: A drilling project has a target depth. Every drilling shift achieves a different amount of progress. Some shifts may experience interruptions.

// Calculate the number of successful shifts, total depth achieved and whether the target is completed.\
 
#include <iostream>
using namespace std;

int main()
{
    double target, depth = 0;
    int shifts = 0;
    int interrupted = 0;

    cout << "Target depth: ";
    cin >> target;

    while (depth < target)
    {
        double progress;
        int status;

        cout << "\nEnter shift status (1=Normal, 2=Interrupted): ";
        cin >> status;

        if (status == 2)
        {
            interrupted++;
            cout << "Shift interrupted.\n";
            continue;
        }

        if (status != 1)
        {
            cout << "Invalid status.\n";
            continue;
        }

        cout << "Depth progress this shift: ";
        cin >> progress;

        if (progress <= 0)
        {
            cout << "Invalid progress.\n";
            continue;
        }

        depth += progress;
        shifts++;

        cout << "Current depth: " << depth << endl;
    }

    cout << "\nTarget completed!";
    cout << "\nSuccessful shifts: " << shifts;
    cout << "\nInterrupted shifts: " << interrupted;
    cout << "\nFinal depth: " << depth;

    return 0;
}
