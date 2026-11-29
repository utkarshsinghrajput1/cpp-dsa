// 61. Aircraft Fuel Reserve Feasibility Checker
// Problem: An aircraft has a planned route containing several flight segments. Each segment consumes a different quantity of fuel. The aircraft must retain a specified emergency reserve after the final segment.

// Calculate whether the complete route is feasible.
#include <iostream>
using namespace std;

int main()
{
    double fuel, reserve;
    int segments;
    bool possible = true;

    cout << "Initial fuel: ";
    cin >> fuel;

    cout << "Emergency reserve: ";
    cin >> reserve;

    cout << "Flight segments: ";
    cin >> segments;

    for (int i = 1; i <= segments; i++)
    {
        double consumption;

        cout << "Fuel required for segment " << i << ": ";
        cin >> consumption;

        if (consumption < 0)
        {
            cout << "Invalid consumption.\n";
            possible = false;
            break;
        }

        fuel -= consumption;

        if (fuel < reserve)
        {
            possible = false;
            cout << "Emergency reserve would be breached.\n";
            break;
        }
    }

    if (possible)
        cout << "Route is feasible.";
    else
        cout << "Route is not feasible.";

    cout << "\nRemaining fuel: " << fuel;

    return 0;
}