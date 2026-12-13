// 91. Multi-Stage Semiconductor Manufacturing Yield Analyzer
// Problem: A semiconductor factory produces chips through multiple manufacturing stages.

// Every stage receives a certain number of chips and rejects some defective chips.

// Calculate:
// - Chips accepted at each stage.
// - Total rejected chips.
// - Final production yield percentage.
// - The stage with the highest rejection count.
#include <iostream>
using namespace std;

int main()
{
    int stages;
    int chips;

    int original = 0;
    int totalRejected = 0;
    int worstStage = 0;
    int highestRejected = -1;

    cout << "Enter initial chip quantity: ";
    cin >> chips;

    original = chips;

    cout << "Enter manufacturing stages: ";
    cin >> stages;

    for (int i = 1; i <= stages; i++)
    {
        int rejected;

        cout << "Rejected chips at stage "
             << i << ": ";

        cin >> rejected;

        if (rejected < 0 || rejected > chips)
        {
            cout << "Invalid rejection count.\n";
            continue;
        }

        chips -= rejected;
        totalRejected += rejected;

        cout << "Remaining chips: " << chips << endl;

        if (rejected > highestRejected)
        {
            highestRejected = rejected;
            worstStage = i;
        }
    }

    double yield = 0;

    if (original > 0)
        yield = chips * 100.0 / original;

    cout << "\nFinal accepted chips: " << chips;
    cout << "\nTotal rejected: " << totalRejected;
    cout << "\nProduction yield: " << yield << "%";
    cout << "\nWorst stage: " << worstStage;

    return 0;
}