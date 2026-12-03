// 67. Urban Noise Pollution Exposure Analyzer
// Problem: A city measures noise levels at different locations during multiple time intervals. For each location, calculate the number of readings above the permitted level and the longest consecutive period of excessive noise.
#include <iostream>
using namespace std;

int main()
{
    int locations, readings;
    double limit;

    cout << "Locations and readings per location: ";
    cin >> locations >> readings;

    cout << "Noise limit: ";
    cin >> limit;

    for (int i = 1; i <= locations; i++)
    {
        int excessive = 0;
        int currentStreak = 0;
        int longestStreak = 0;

        for (int j = 1; j <= readings; j++)
        {
            double noise;

            cout << "Noise reading: ";
            cin >> noise;

            if (noise > limit)
            {
                excessive++;
                currentStreak++;

                if (currentStreak > longestStreak)
                    longestStreak = currentStreak;
            }
            else
            {
                currentStreak = 0;
            }
        }

        cout << "\nLocation " << i;
        cout << "\nExcessive readings: " << excessive;
        cout << "\nLongest excessive streak: "
             << longestStreak << endl;
    }

    return 0;
}