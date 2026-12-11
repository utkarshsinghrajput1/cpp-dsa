// 87. International Shipping Route Cost Comparison
// Problem: A shipping company compares different routes. Each route has:
// - Distance.
// - Fuel consumption per kilometre.
// - Fuel price.
// - Additional port charges.
// Calculate the total cost for every route and identify the least expensive route.
#include <iostream>
using namespace std;

int main()
{
    int routes;
    double cheapest = 1e18;
    int bestRoute = 0;

    cout << "Enter number of routes: ";
    cin >> routes;

    for (int i = 1; i <= routes; i++)
    {
        double distance, fuelRate;
        double fuelPrice, portCharge;

        cout << "Distance: ";
        cin >> distance;

        cout << "Fuel per kilometre: ";
        cin >> fuelRate;

        cout << "Fuel price: ";
        cin >> fuelPrice;

        cout << "Port charges: ";
        cin >> portCharge;

        if (distance < 0 || fuelRate < 0 ||
            fuelPrice < 0 || portCharge < 0)
            continue;

        double fuelCost =
            distance * fuelRate * fuelPrice;

        double totalCost = fuelCost + portCharge;

        cout << "Route cost: " << totalCost << endl;

        if (totalCost < cheapest)
        {
            cheapest = totalCost;
            bestRoute = i;
        }
    }

    cout << "\nCheapest route: " << bestRoute;
    cout << "\nMinimum cost: " << cheapest;

    return 0;
}