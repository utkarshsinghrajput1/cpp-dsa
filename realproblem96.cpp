// 96. Multi-Stage Airport Security Queue Simulation
// Problem: Passengers must pass through three security checkpoints in sequence.

// Every checkpoint has a different processing capacity. The number of passengers that successfully complete the entire process is limited by the smallest checkpoint capacity.

// Calculate:
// - Passengers processed at each checkpoint.
// - Passengers completing all checkpoints.
// - Passengers unable to complete the full process.
#include <iostream>
using namespace std;

int main()
{
    int passengers;
    int checkpoint1, checkpoint2, checkpoint3;

    cout << "Total passengers: ";
    cin >> passengers;

    cout << "Checkpoint 1 capacity: ";
    cin >> checkpoint1;

    cout << "Checkpoint 2 capacity: ";
    cin >> checkpoint2;

    cout << "Checkpoint 3 capacity: ";
    cin >> checkpoint3;

    if (passengers < 0 || checkpoint1 < 0 ||
        checkpoint2 < 0 || checkpoint3 < 0)
    {
        cout << "Invalid input.";
        return 0;
    }

    int afterFirst = passengers;

    if (afterFirst > checkpoint1)
        afterFirst = checkpoint1;

    int afterSecond = afterFirst;

    if (afterSecond > checkpoint2)
        afterSecond = checkpoint2;

    int completed = afterSecond;

    if (completed > checkpoint3)
        completed = checkpoint3;

    cout << "\nAfter checkpoint 1: " << afterFirst;
    cout << "\nAfter checkpoint 2: " << afterSecond;
    cout << "\nCompleted all checkpoints: " << completed;
    cout << "\nUnable to complete: "
         << passengers - completed;

    return 0;
}