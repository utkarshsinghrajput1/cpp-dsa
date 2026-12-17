// 100. Global Disaster Recovery Network Simulation
// Final boss
// Problem:

// Imagine a global company operating data centres in five different regions. A major disruption affects their ability to process requests.

// Each region has:
// - A request demand.
// - A processing capacity.
// - A failure percentage.
// - A recovery target.
// The company must calculate the effective processing capacity and determine whether each region can meet its demand.

// Rules:
// 1. Calculate failed capacity using the failure percentage.
// 2. Subtract failed capacity from total capacity.
// 3. Process requests up to the remaining capacity.
// 4. Calculate unmet requests.
// 5. Identify the region with the highest unmet demand.
// 6. Calculate total global processing efficiency.
#include <iostream>
using namespace std;

int main()
{
    int regions = 5;

    double globalDemand = 0;
    double globalProcessed = 0;

    double highestUnmet = -1;
    int worstRegion = 0;

    for (int i = 1; i <= regions; i++)
    {
        double demand, capacity, failureRate;

        cout << "\nRegion " << i << endl;

        cout << "Request demand: ";
        cin >> demand;

        cout << "Total processing capacity: ";
        cin >> capacity;

        cout << "Failure percentage: ";
        cin >> failureRate;

        if (demand < 0 || capacity < 0 ||
            failureRate < 0 || failureRate > 100)
        {
            cout << "Invalid input.\n";
            continue;
        }

        double failedCapacity =
            capacity * failureRate / 100;

        double effectiveCapacity =
            capacity - failedCapacity;

        double processed;

        if (demand <= effectiveCapacity)
            processed = demand;
        else
            processed = effectiveCapacity;

        double unmet = demand - processed;

        globalDemand += demand;
        globalProcessed += processed;

        cout << "\nFailed capacity: " << failedCapacity;
        cout << "\nEffective capacity: " << effectiveCapacity;
        cout << "\nProcessed requests: " << processed;
        cout << "\nUnmet requests: " << unmet;

        if (unmet > highestUnmet)
        {
            highestUnmet = unmet;
            worstRegion = i;
        }
    }

    double efficiency = 0;

    if (globalDemand > 0)
    {
        efficiency =
            globalProcessed * 100 / globalDemand;
    }

    cout << "\n\nGLOBAL RECOVERY REPORT";

    cout << "\nTotal demand: " << globalDemand;
    cout << "\nTotal processed: " << globalProcessed;
    cout << "\nGlobal efficiency: " << efficiency << "%";
    cout << "\nWorst affected region: " << worstRegion;
    cout << "\nHighest unmet demand: " << highestUnmet;

    return 0;
}


// Logic explanation:

// This final challenge combines several concepts:
// 1. Failure percentage calculation.
// 2. Remaining capacity calculation.
// 3. Conditional request processing.
// 4. Tracking unmet demand.
// 5. Comparing multiple regions.
// 6. Calculating an overall percentage.
// The important thing is that each region is calculated independently, but the global totals are updated throughout the program.
