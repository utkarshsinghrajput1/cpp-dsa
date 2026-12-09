// 83. Ocean Wave Energy Conversion Analyzer
// Problem: An ocean-energy laboratory measures the energy captured from multiple waves. Every wave has an incoming energy value and a captured energy value.

// Calculate the conversion efficiency for each wave and the overall efficiency based on total energy.
#include <iostream>
using namespace std;

int main()
{
    int waves;
    double totalIncoming = 0;
    double totalCaptured = 0;

    cout << "Enter number of waves: ";
    cin >> waves;

    for (int i = 1; i <= waves; i++)
    {
        double incoming, captured;

        cout << "Incoming and captured energy: ";
        cin >> incoming >> captured;

        if (incoming <= 0 || captured < 0 ||
            captured > incoming)
        {
            cout << "Invalid measurement.\n";
            continue;
        }

        double efficiency = captured / incoming * 100;

        totalIncoming += incoming;
        totalCaptured += captured;

        cout << "Wave efficiency: " << efficiency << "%\n";
    }

    if (totalIncoming > 0)
    {
        cout << "\nOverall efficiency: "
             << totalCaptured / totalIncoming * 100
             << "%";
    }

    return 0;
}