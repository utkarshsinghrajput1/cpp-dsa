// 71. Bridge Structural Fatigue Accumulation
// Problem: Engineers measure the stress cycles experienced by a bridge. Each cycle contributes a certain amount of fatigue. The bridge must be inspected when cumulative fatigue reaches a specified limit.
#include <iostream>
using namespace std;

int main()
{
    double fatigue = 0;
    double limit;
    int cycles = 0;

    cout << "Enter fatigue limit: ";
    cin >> limit;

    while (fatigue < limit)
    {
        double damage;

        cout << "Enter damage from next cycle: ";
        cin >> damage;

        if (damage < 0)
        {
            cout << "Invalid damage.\n";
            continue;
        }

        fatigue += damage;
        cycles++;

        cout << "Cumulative fatigue: " << fatigue << endl;
    }

    cout << "\nInspection required.";
    cout << "\nCycles processed: " << cycles;
    cout << "\nTotal fatigue: " << fatigue;

    return 0;
}