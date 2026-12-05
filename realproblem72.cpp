// 72. Seaport Crane Productivity and Downtime
// Problem: A port operates multiple cranes. Each crane works in repeated time slots. Every slot has productive minutes and downtime minutes.

// Calculate the operational efficiency of each crane and identify the least efficient crane.
#include <iostream>
using namespace std;

int main()
{
    int cranes, slots;
    double lowestEfficiency = 101;
    int worstCrane = 0;

    cout << "Cranes and slots per crane: ";
    cin >> cranes >> slots;

    for (int i = 1; i <= cranes; i++)
    {
        double working = 0, downtime = 0;

        for (int j = 1; j <= slots; j++)
        {
            double work, idle;

            cout << "Working and downtime minutes: ";
            cin >> work >> idle;

            working += work;
            downtime += idle;
        }

        double total = working + downtime;
        double efficiency = 0;

        if (total > 0)
            efficiency = working * 100 / total;

        cout << "Crane efficiency: " << efficiency << "%\n";

        if (efficiency < lowestEfficiency)
        {
            lowestEfficiency = efficiency;
            worstCrane = i;
        }
    }

    cout << "\nLeast efficient crane: " << worstCrane;
    cout << "\nEfficiency: " << lowestEfficiency << "%";

    return 0;
}