// 1. Autonomous City That Predicts Traffic Collapse
// Scenario: Imagine a future city with an AI traffic-control system. The city has multiple intersections. Each intersection receives vehicles and clears vehicles every minute.

// The AI must identify the first intersection where the traffic queue exceeds its maximum safe capacity.

// Your task:
// - Simulate traffic at each intersection.
// - Track maximum queue size.
// - Count overloaded intersections.
// - Find the intersection with the worst congestion.
#include <iostream>
using namespace std;

int main()
{
    int intersections, minutes;

    int worstIntersection = 0;
    int highestQueue = -1;
    int overloaded = 0;

    cout << "Number of intersections: ";
    cin >> intersections;

    cout << "Simulation minutes: ";
    cin >> minutes;

    for (int i = 1; i <= intersections; i++)
    {
        int queue = 0;
        int maximumQueue = 0;
        int overloadedOnce = 0;

        for (int m = 1; m <= minutes; m++)
        {
            int incoming, cleared, capacity;

            cout << "\nIntersection " << i
                 << ", minute " << m << endl;

            cout << "Incoming vehicles: ";
            cin >> incoming;

            cout << "Cleared vehicles: ";
            cin >> cleared;

            cout << "Maximum capacity: ";
            cin >> capacity;

            if (incoming < 0 || cleared < 0 ||
                capacity < 0)
                continue;

            queue += incoming;
            queue -= cleared;

            if (queue < 0)
                queue = 0;

            if (queue > maximumQueue)
                maximumQueue = queue;

            if (queue > capacity && overloadedOnce == 0)
            {
                overloaded++;
                overloadedOnce = 1;
            }
        }

        if (maximumQueue > highestQueue)
        {
            highestQueue = maximumQueue;
            worstIntersection = i;
        }
    }

    cout << "\nOverloaded intersections: " << overloaded;
    cout << "\nWorst intersection: " << worstIntersection;
    cout << "\nMaximum queue: " << highestQueue;

    return 0;
}