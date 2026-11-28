// 56. Wind Tunnel Aerodynamics Test
// Problem: An engineering laboratory tests several aircraft models. 
// Each model is tested at different wind speeds. 
// Record the measured lift force and identify the speed at which each model produces its maximum lift. 
// Also identify the model with the highest maximum lift.
#include <iostream>
using namespace std;

int main()
{
    int models, tests;
    double bestOverall = -1;
    int bestModel = 0;

    cout << "Enter models and tests per model: ";
    cin >> models >> tests;

    for (int m = 1; m <= models; m++)
    {
        double maximumLift = -1;
        int bestSpeed = 0;

        for (int t = 1; t <= tests; t++)
        {
            int speed;
            double lift;

            cout << "Enter wind speed and lift: ";
            cin >> speed >> lift;

            if (lift > maximumLift)
            {
                maximumLift = lift;
                bestSpeed = speed;
            }
        }

        cout << "\nModel " << m;
        cout << "\nMaximum lift: " << maximumLift;
        cout << "\nBest wind speed: " << bestSpeed;

        if (maximumLift > bestOverall)
        {
            bestOverall = maximumLift;
            bestModel = m;
        }
    }

    cout << "\nBest model: " << bestModel;
    cout << "\nHighest lift: " << bestOverall;

    return 0;
}