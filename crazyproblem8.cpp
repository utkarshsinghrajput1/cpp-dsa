// 8. Autonomous Underground City Energy Blackout Predictor
// Scenario: A city has multiple underground districts. Each district receives electricity from a shared energy supply.

// Every hour, districts request different amounts of energy. The city has a fixed supply limit.

// The system must detect when total demand exceeds available energy.

// Your task:
// - Calculate demand across districts.
// - Identify overloaded hours.
// - Find the hour with the highest shortage.
// - Calculate total unmet energy.
#include <iostream>  
using namespace std;

int main()
{
    int districts, hours;
    double supply;

    int overloadedHours = 0;
    int worstHour = 0;

    double totalUnmet = 0;
    double highestShortage = 0;

    cout << "Number of districts: ";
    cin >> districts;

    cout << "Number of hours: ";
    cin >> hours;

    cout << "Available energy per hour: ";
    cin >> supply;

    for (int h = 1; h <= hours; h++)
    {
        double demand = 0;

        cout << "\nHour " << h << endl;

        for (int d = 1; d <= districts; d++)
        {
            double required;

            cout << "District " << d << " demand: ";
            cin >> required;

            if (required > 0)
                demand += required;
        }

        double shortage = demand - supply;

        if (shortage > 0)
        {
            overloadedHours++;
            totalUnmet += shortage;

            if (shortage > highestShortage)
            {
                highestShortage = shortage;
                worstHour = h;
            }
        }

        cout << "Total demand: " << demand;
        cout << "\nUnmet energy: ";

        if (shortage > 0)
            cout << shortage;
        else
            cout << 0;
    }

    cout << "\n\nOverloaded hours: " << overloadedHours;
    cout << "\nTotal unmet energy: " << totalUnmet;
    cout << "\nWorst hour: " << worstHour;

    return 0;
}