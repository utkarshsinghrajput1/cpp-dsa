// 98. Global Shipping Fleet Maintenance Cost Forecast
// Problem: A shipping company operates multiple vessels. Each vessel has:
// - Operating hours.
// - Maintenance cost per operating hour.
// - Fixed inspection cost.
// - A discount based on total maintenance expenditure.
// Calculate each vessel's total maintenance cost and the company's total maintenance expenditure.
#include <iostream>
using namespace std;

int main()
{
    int vessels;
    double companyTotal = 0;

    cout << "Enter vessels: ";
    cin >> vessels;

    for (int i = 1; i <= vessels; i++)
    {
        double hours, rate, inspection;

        cout << "\nOperating hours: ";
        cin >> hours;

        cout << "Maintenance cost per hour: ";
        cin >> rate;

        cout << "Inspection cost: ";
        cin >> inspection;

        if (hours < 0 || rate < 0 || inspection < 0)
        {
            cout << "Invalid values.\n";
            continue;
        }

        double cost = hours * rate + inspection;
        double discount = 0;

        if (cost >= 100000)
            discount = 15;
        else if (cost >= 50000)
            discount = 10;
        else if (cost >= 20000)
            discount = 5;

        double finalCost = cost - cost * discount / 100;

        companyTotal += finalCost;

        cout << "Original cost: " << cost;
        cout << "\nDiscount: " << discount << "%";
        cout << "\nFinal cost: " << finalCost << endl;
    }

    cout << "\nCompany maintenance expenditure: "
         << companyTotal;

    return 0;
}