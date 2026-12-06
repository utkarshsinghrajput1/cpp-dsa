// 77. High-Speed Rail Braking Distance Analyzer
// Problem: A railway engineering team tests braking systems at different initial speeds. For each test, calculate the theoretical braking distance using:
// d = (v^2)/(2a)

// Here, speed must be converted from km/h to m/s before calculation.

// Identify the test with the longest braking distance.
#include <iostream>
using namespace std;

int main()
{
    int tests;
    double longest = 0;
    int worstTest = 0;

    cout << "Enter number of tests: ";
    cin >> tests;

    for (int i = 1; i <= tests; i++)
    {
        double speed, deceleration;

        cout << "Speed in km/h: ";
        cin >> speed;

        cout << "Deceleration in m/s2: ";
        cin >> deceleration;

        if (speed < 0 || deceleration <= 0)
        {
            cout << "Invalid input.\n";
            continue;
        }

        double velocity = speed * 1000 / 3600;

        double distance =
            (velocity * velocity) / (2 * deceleration);

        cout << "Braking distance: " << distance << " metres\n";

        if (distance > longest)
        {
            longest = distance;
            worstTest = i;
        }
    }

    cout << "\nLongest braking distance: " << longest;
    cout << "\nTest number: " << worstTest;

    return 0;
}