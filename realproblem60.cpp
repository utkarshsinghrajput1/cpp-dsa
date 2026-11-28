// 60. Geothermal Energy Efficiency Comparison
// Problem: Multiple geothermal plants convert heat energy into electricity. 
// Each plant receives a different amount of heat and produces a different amount of electricity. 
// Calculate each plant's efficiency and identify the most efficient plant.
#include <iostream>
using namespace std;

int main()
{
    int plants;
    double highestEfficiency = -1;
    int bestPlant = 0;

    cout << "Enter number of plants: ";
    cin >> plants;

    for (int i = 1; i <= plants; i++)
    {
        double heat, electricity;

        cout << "Heat input and electricity output: ";
        cin >> heat >> electricity;

        if (heat <= 0 || electricity < 0)
        {
            cout << "Invalid reading.\n";
            continue;
        }

        double efficiency = electricity / heat * 100;

        cout << "Efficiency: " << efficiency << "%\n";

        if (efficiency > highestEfficiency)
        {
            highestEfficiency = efficiency;
            bestPlant = i;
        }
    }

    cout << "\nMost efficient plant: " << bestPlant;
    cout << "\nEfficiency: " << highestEfficiency << "%";

    return 0;
}