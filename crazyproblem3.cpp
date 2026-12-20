// 3. Artificial Gravity Failure on a Space Station
// Scenario: A rotating space station uses rotation to create artificial gravity. Engineers monitor the station's rotation speed.

// If the speed drops below a minimum safe threshold, astronauts may experience an unsafe gravity environment.

// For this simplified model, assume artificial gravity is proportional to the square of rotation speed:
// \[
// G = G_0 \left(\frac{R}{R_0}\right)^2
// \]

// Your task:
// - Calculate artificial gravity for every measurement.
// - Find the lowest gravity.
// - Count unsafe measurements.
// - Identify the first unsafe measurement.
#include <iostream>
using namespace std;

int main()
{
    int readings;

    double referenceSpeed, referenceGravity;
    double minimumGravity;

    double lowestGravity = 1e9;
    int unsafe = 0;
    int firstUnsafe = 0;

    cout << "Reference rotation speed: ";
    cin >> referenceSpeed;

    cout << "Reference gravity: ";
    cin >> referenceGravity;

    cout << "Minimum safe gravity: ";
    cin >> minimumGravity;

    cout << "Number of readings: ";
    cin >> readings;

    if (referenceSpeed <= 0 || readings <= 0)
    {
        cout << "Invalid input.";
        return 0;
    }

    for (int i = 1; i <= readings; i++)
    {
        double speed;

        cout << "Rotation speed: ";
        cin >> speed;

        if (speed < 0)
            continue;

        double ratio = speed / referenceSpeed;

        double gravity =
            referenceGravity * ratio * ratio;

        cout << "Artificial gravity: " << gravity;

        if (gravity < lowestGravity)
            lowestGravity = gravity;

        if (gravity < minimumGravity)
        {
            unsafe++;

            if (firstUnsafe == 0)
                firstUnsafe = i;
        }
    }

    cout << "\nLowest gravity: " << lowestGravity;
    cout << "\nUnsafe readings: " << unsafe;
    cout << "\nFirst unsafe reading: " << firstUnsafe;

    return 0;
}