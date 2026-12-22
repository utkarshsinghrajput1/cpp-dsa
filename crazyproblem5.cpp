// 5. Interplanetary Spacecraft Navigation Fuel Optimizer
// Mathematical challenge
// Scenario: A spacecraft must complete several manoeuvres to reach a distant planet. Every manoeuvre requires a different amount of fuel.

// The spacecraft also needs to preserve a minimum emergency reserve.

// Your task:
// - Process manoeuvres sequentially.
// - Calculate fuel after each manoeuvre.
// - Reject a manoeuvre if it would violate the reserve.
// - Count completed manoeuvres.
// - Find total fuel consumed.
#include <iostream>
using namespace std;

int main()
{
    double fuel, reserve;
    int manoeuvres;

    int completed = 0;
    double consumed = 0;

    cout << "Available fuel: ";
    cin >> fuel;

    cout << "Emergency reserve: ";
    cin >> reserve;

    cout << "Number of manoeuvres: ";
    cin >> manoeuvres;

    for (int i = 1; i <= manoeuvres; i++)
    {
        double required;

        cout << "\nFuel required for manoeuvre "
             << i << ": ";

        cin >> required;

        if (required < 0)
        {
            cout << "Invalid requirement.\n";
            continue;
        }

        if (fuel - required >= reserve)
        {
            fuel -= required;
            consumed += required;
            completed++;

            cout << "Manoeuvre successful.";
        }
        else
        {
            cout << "Manoeuvre rejected: reserve protected.";
        }

        cout << "\nRemaining fuel: " << fuel;
    }

    cout << "\n\nCompleted manoeuvres: " << completed;
    cout << "\nTotal fuel consumed: " << consumed;
    cout << "\nRemaining fuel: " << fuel;

    return 0;
}      