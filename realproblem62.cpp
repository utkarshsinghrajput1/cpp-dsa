// 62. Satellite Solar Panel Degradation Estimator
// Problem: A satellite's solar panel loses a percentage of its efficiency every month. Calculate its efficiency after a specified number of months and determine when it falls below a minimum operating threshold.
#include <iostream>
using namespace std;

int main()
{
    double efficiency, lossRate, minimum;
    int months;

    cout << "Initial efficiency: ";
    cin >> efficiency;

    cout << "Monthly degradation percentage: ";
    cin >> lossRate;

    cout << "Minimum efficiency: ";
    cin >> minimum;

    cout << "Months: ";
    cin >> months;

    int failureMonth = 0;

    for (int m = 1; m <= months; m++)
    {
        efficiency -= efficiency * lossRate / 100;

        if (efficiency < minimum && failureMonth == 0)
            failureMonth = m;

        cout << "Month " << m
             << " efficiency: " << efficiency << "%\n";
    }

    if (failureMonth != 0)
        cout << "Threshold crossed in month: "
             << failureMonth;
    else
        cout << "Threshold maintained.";

    return 0;
}