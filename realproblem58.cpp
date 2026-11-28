// 58. Railway Track Thermal Expansion Monitor
// Problem: A railway engineering team measures track temperature at different locations. Every location has a maximum permitted temperature. Count dangerous locations and find the highest temperature difference from the permitted limit.
#include <iostream>
using namespace std;

int main()
{
    int locations;
    int dangerous = 0;
    double largestExcess = 0;

    cout << "Enter locations: ";
    cin >> locations;

    for (int i = 1; i <= locations; i++)
    {
        double temperature, limit;

        cout << "Temperature and permitted limit: ";
        cin >> temperature >> limit;

        if (temperature > limit)
        {
            dangerous++;

            double excess = temperature - limit;

            if (excess > largestExcess)
                largestExcess = excess;
        }
    }

    cout << "\nDangerous locations: " << dangerous;
    cout << "\nLargest temperature excess: "
         << largestExcess;

    return 0;
}