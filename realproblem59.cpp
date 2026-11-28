// 59. Underwater Research Vessel Depth Safety Monitor
// Problem: An underwater research vessel travels through several depth zones. 
// Each zone has a maximum safe operating depth. 
// Calculate the number of unsafe readings and the deepest safe reading.
#include <iostream>
using namespace std;

int main()
{
    int zones;
    int unsafe = 0;
    double deepestSafe = 0;

    cout << "Enter number of depth readings: ";
    cin >> zones;

    for (int i = 1; i <= zones; i++)
    {
        double depth, limit;

        cout << "Enter depth and safe limit: ";
        cin >> depth >> limit;

        if (depth > limit)
        {
            unsafe++;
        }
        else if (depth > deepestSafe)
        {
            deepestSafe = depth;
        }
    }

    cout << "\nUnsafe readings: " << unsafe;
    cout << "\nDeepest safe depth: " << deepestSafe;

    return 0;
}