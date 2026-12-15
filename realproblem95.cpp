// 95. International Data Centre Disaster Recovery Time Estimator
// Problem: A data centre has several backup systems. Each backup system takes a different amount of time to become operational.

// A disaster recovery plan requires all systems to be operational before a deadline.

// Calculate:
// - Total recovery time if systems are restored sequentially.
// - Number of systems restored before the deadline.
// - Whether the recovery target is achieved.
#include <iostream>
using namespace std;

int main()
{
    int systems;
    int deadline;
    int totalTime = 0;
    int completed = 0;

    cout << "Number of systems: ";
    cin >> systems;

    cout << "Recovery deadline: ";
    cin >> deadline;

    for (int i = 1; i <= systems; i++)
    {
        int recoveryTime;

        cout << "Recovery time for system "
             << i << ": ";

        cin >> recoveryTime;

        if (recoveryTime < 0)
            continue;

        if (totalTime + recoveryTime <= deadline)
        {
            totalTime += recoveryTime;
            completed++;
        }
        else
        {
            break;
        }
    }

    cout << "\nSystems restored: " << completed;
    cout << "\nTotal recovery time: " << totalTime;

    if (completed == systems)
        cout << "\nRecovery target achieved.";
    else
        cout << "\nRecovery target not achieved.";

    return 0;
}