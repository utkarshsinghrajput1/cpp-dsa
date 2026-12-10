// 84. Industrial Heat Exchanger Performance Comparison
// Problem: Multiple heat exchangers are tested. Each has an input temperature, output temperature and operating flow rate.

// Calculate the temperature reduction and identify the unit with the greatest temperature reduction.
#include <iostream>
using namespace std;

int main()
{
    int units;
    double largestReduction = -1;
    int bestUnit = 0;

    cout << "Enter heat exchangers: ";
    cin >> units;

    for (int i = 1; i <= units; i++)
    {
        double input, output, flow;

        cout << "Input temperature: ";
        cin >> input;

        cout << "Output temperature: ";
        cin >> output;

        cout << "Flow rate: ";
        cin >> flow;

        if (flow <= 0 || output > input)
        {
            cout << "Invalid measurement.\n";
            continue;
        }

        double reduction = input - output;

        cout << "Temperature reduction: "
             << reduction << endl;

        if (reduction > largestReduction)
        {
            largestReduction = reduction;
            bestUnit = i;
        }
    }

    cout << "\nBest unit: " << bestUnit;
    cout << "\nLargest reduction: " << largestReduction;

    return 0;
}