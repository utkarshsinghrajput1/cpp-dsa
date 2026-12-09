// 82. Airport Runway Weather Delay Cost Calculator
// Problem: An airport experiences several weather-related flight delays. Each flight has a delay duration and an operating cost per minute.

// Calculate:
// - Total delay minutes.
// - Total financial loss.
// - Flight with the largest individual loss.
#include <iostream>
using namespace std;

int main()
{
    int flights;
    double totalLoss = 0;
    double highestLoss = 0;
    int worstFlight = 0;
    int totalDelay = 0;

    cout << "Enter flights: ";
    cin >> flights;

    for (int i = 1; i <= flights; i++)
    {
        int delay;
        double costPerMinute;

        cout << "Delay minutes: ";
        cin >> delay;

        cout << "Cost per minute: ";
        cin >> costPerMinute;

        if (delay < 0 || costPerMinute < 0)
            continue;

        double loss = delay * costPerMinute;

        totalDelay += delay;
        totalLoss += loss;

        if (loss > highestLoss)
        {
            highestLoss = loss;
            worstFlight = i;
        }
    }

    cout << "\nTotal delay: " << totalDelay;
    cout << "\nTotal loss: " << totalLoss;
    cout << "\nHighest-loss flight: " << worstFlight;

    return 0;
}