// 85. Smart Water Leak Detection Through Flow Imbalance
// Problem: A building has a main water meter and multiple individual outlet meters. The main meter records total water entering the building. The outlet meters record water consumed by individual sections.

// Calculate the unexplained water difference and determine whether it exceeds the allowed leakage threshold.
#include <iostream>
using namespace std;

int main()
{
    double mainFlow;
    int outlets;
    double totalOutletFlow = 0;

    cout << "Main meter reading: ";
    cin >> mainFlow;

    cout << "Number of outlets: ";
    cin >> outlets;

    for (int i = 1; i <= outlets; i++)
    {
        double reading;

        cout << "Outlet " << i << " reading: ";
        cin >> reading;

        if (reading >= 0)
            totalOutletFlow += reading;
    }

    double difference = mainFlow - totalOutletFlow;

    double threshold;

    cout << "Allowed leakage threshold: ";
    cin >> threshold;

    cout << "\nTotal outlet consumption: "
         << totalOutletFlow;

    cout << "\nUnexplained difference: " << difference;

    if (difference < 0)
        cout << "\nMeter readings are inconsistent.";
    else if (difference > threshold)
        cout << "\nPossible leakage detected.";
    else
        cout << "\nWater flow is within tolerance.";

    return 0;
}