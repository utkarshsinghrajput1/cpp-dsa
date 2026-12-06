// 76. Underwater Cable Fault Distance Estimator
// Problem: An engineering team tests a long underwater cable in sections. Each section has a measured signal strength. A fault is suspected when signal strength falls below a specified minimum.

// Calculate:
// - Number of faulty sections.
// - First faulty section.
// - Longest consecutive sequence of faulty sections.
#include <iostream>
using namespace std;

int main()
{
    int sections;
    double minimum;

    int faults = 0;
    int firstFault = 0;
    int current = 0;
    int longest = 0;

    cout << "Enter cable sections: ";
    cin >> sections;

    cout << "Minimum signal strength: ";
    cin >> minimum;

    for (int i = 1; i <= sections; i++)
    {
        double signal;

        cout << "Signal strength: ";
        cin >> signal;

        if (signal < minimum)
        {
            faults++;

            if (firstFault == 0)
                firstFault = i;

            current++;

            if (current > longest)
                longest = current;
        }
        else
        {
            current = 0;
        }
    }

    cout << "\nFaulty sections: " << faults;
    cout << "\nFirst faulty section: " << firstFault;
    cout << "\nLongest fault sequence: " << longest;

    return 0;
}