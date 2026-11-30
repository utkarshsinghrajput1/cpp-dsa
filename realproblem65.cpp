// 65. Electric Grid Frequency Stability Analyzer
// Problem: An electricity grid records its frequency at regular intervals. The standard frequency is 50 Hz. Count readings that deviate from the standard by more than a permitted tolerance. Find the largest deviation.
#include <iostream>
using namespace std;

int main()
{
    int readings;
    double tolerance;
    double largestDeviation = 0;
    int abnormal = 0;

    cout << "Number of readings: ";
    cin >> readings;

    cout << "Allowed deviation: ";
    cin >> tolerance;

    for (int i = 1; i <= readings; i++)
    {
        double frequency;

        cout << "Enter frequency: ";
        cin >> frequency;

        double deviation = frequency - 50;

        if (deviation < 0)
            deviation = -deviation;

        if (deviation > tolerance)
            abnormal++;

        if (deviation > largestDeviation)
            largestDeviation = deviation;
    }

    cout << "\nAbnormal readings: " << abnormal;
    cout << "\nLargest deviation: " << largestDeviation;

    return 0;
}