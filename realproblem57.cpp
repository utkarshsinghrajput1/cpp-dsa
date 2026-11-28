// 57. Water Reservoir Evaporation Predictor
// Problem: A reservoir loses water every day because of evaporation. The evaporation amount changes daily. Calculate how many complete days the reservoir can remain above a minimum water level.
#include <iostream>
using namespace std;

int main()
{
    double water, reserve;
    int days = 0;

    cout << "Initial water: ";
    cin >> water;

    cout << "Minimum reserve: ";
    cin >> reserve;

    while (water > reserve)
    {
        double evaporation;

        cout << "Enter today's evaporation: ";
        cin >> evaporation;

        if (evaporation < 0)
        {
            cout << "Invalid evaporation!";
            continue;
        }

        if (water - evaporation < reserve)
            break;

        water -= evaporation;
        days++;

        cout << "Remaining water: " << water << endl;
    }

    cout << "\nComplete safe days: " << days;
    cout << "\nRemaining water: " << water;

    return 0;
}