// 86. Electric Vehicle Battery Degradation Comparison
// Problem: An engineering team compares battery capacity over multiple charging cycles. Each cycle has a measured remaining capacity.

// Calculate the percentage capacity lost from the initial value and identify the cycle where the largest single-cycle loss occurred.
#include <iostream>
using namespace std;

int main()
{
    int cycles;
    double previous, initial;
    double largestLoss = 0;
    int worstCycle = 0;

    cout << "Enter number of cycles: ";
    cin >> cycles;

    if (cycles <= 0)
        return 0;

    cout << "Initial battery capacity: ";
    cin >> initial;

    previous = initial;

    for (int i = 1; i <= cycles; i++)
    {
        double current;

        cout << "Measured capacity: ";
        cin >> current;

        double loss = previous - current;

        if (loss > largestLoss)
        {
            largestLoss = loss;
            worstCycle = i;
        }

        previous = current;
    }

    if (initial > 0)
    {
        double totalLoss =
            (initial - previous) * 100 / initial;

        cout << "\nTotal degradation: "
             << totalLoss << "%";
    }

    cout << "\nLargest single-cycle loss: " << largestLoss;
    cout << "\nCycle: " << worstCycle;

    return 0;
}