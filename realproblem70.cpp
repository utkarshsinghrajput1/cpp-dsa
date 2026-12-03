// 70. Automated Greenhouse Pollination Window
// Problem: A greenhouse records temperature and humidity at regular intervals. A pollination window is considered suitable only when both measurements remain within specified ranges.

// Find the longest consecutive suitable period.
#include <iostream>
using namespace std;

int main()
{
    int readings;
    double minTemp, maxTemp;
    double minHumidity, maxHumidity;

    int current = 0, longest = 0;

    cout << "Number of readings: ";
    cin >> readings;

    cout << "Temperature limits: ";
    cin >> minTemp >> maxTemp;

    cout << "Humidity limits: ";
    cin >> minHumidity >> maxHumidity;

    for (int i = 1; i <= readings; i++)
    {
        double temperature, humidity;

        cout << "Temperature and humidity: ";
        cin >> temperature >> humidity;

        if (temperature >= minTemp &&
            temperature <= maxTemp &&
            humidity >= minHumidity &&
            humidity <= maxHumidity)
        {
            current++;

            if (current > longest)
                longest = current;
        }
        else
        {
            current = 0;
        }
    }

    cout << "\nLongest suitable period: " << longest;

    return 0;
}