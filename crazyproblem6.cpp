// 6. Future Hospital AI — Organ Allocation Matching
// Scenario: Imagine an AI-assisted hospital that has a limited number of medical resources and several patients with different requirements.

// For this simplified simulation, each patient has:
// - A priority score.
// - A required resource quantity.
// The hospital processes patients in priority order (highest priority first, as entered).

// Your task:
// - Allocate resources where possible.
// - Reject requests that exceed available resources.
// - Calculate the number of patients served.
// - Calculate remaining resources.
#include <iostream>
using namespace std;

int main()
{
    int patients;
    double resources;

    int served = 0;
    int rejected = 0;

    cout << "Available resources: ";
    cin >> resources;

    cout << "Number of patients: ";
    cin >> patients;

    for (int i = 1; i <= patients; i++)
    {
        int priority;
        double required;

        cout << "\nPriority score: ";
        cin >> priority;

        cout << "Required resources: ";
        cin >> required;

        if (priority < 1 || priority > 10 ||
            required <= 0)
        {
            rejected++;
            continue;
        }

        if (required <= resources)
        {
            resources -= required;
            served++;

            cout << "Allocation successful.";
        }
        else
        {
            rejected++;

            cout << "Insufficient resources.";
        }
    }

    cout << "\nPatients served: " << served;
    cout << "\nRequests rejected: " << rejected;
    cout << "\nRemaining resources: " << resources;

    return 0;
}