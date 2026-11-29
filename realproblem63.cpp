// 63. Geological Rock Sample Classification
// Problem: A geology laboratory examines rock samples from several drilling locations. Every sample is classified by hardness and density. Count how many samples fall into each of four categories.
// - High hardness and high density.
// - High hardness and low density.
// - Low hardness and high density.
// - Low hardness and low density.
#include <iostream>
using namespace std;

int main()
{
    int locations, samples;
    int a = 0, b = 0, c = 0, d = 0;

    cout << "Enter locations and samples per location: ";
    cin >> locations >> samples;

    for (int i = 1; i <= locations; i++)
    {
        for (int j = 1; j <= samples; j++)
        {
            double hardness, density;

            cout << "Enter hardness and density: ";
            cin >> hardness >> density;

            if (hardness >= 5 && density >= 3)
                a++;
            else if (hardness >= 5)
                b++;
            else if (density >= 3)
                c++;
            else
                d++;
        }
    }

    cout << "\nHigh-high: " << a;
    cout << "\nHigh-low: " << b;
    cout << "\nLow-high: " << c;
    cout << "\nLow-low: " << d;

    return 0;
}