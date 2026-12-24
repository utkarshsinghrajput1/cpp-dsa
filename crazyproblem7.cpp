// 7. AI-Powered Planet Discovery Scoring System
// Scenario: An astronomical research system evaluates newly discovered planets using several observations.

// Each planet receives scores for:
// - Temperature suitability.
// - Atmospheric suitability.
// - Water evidence.
// - Radiation conditions.
// For this fictional scoring model, every category gets a score from 0 to 100. A planet qualifies when its average score reaches a threshold and no individual score is below a minimum.

// Your task:
// - Evaluate multiple planets.
// - Calculate average score.
// - Count qualifying planets.
// - Identify the highest-scoring planet.
#include <iostream>
using namespace std;

int main()
{
    int planets;

    int qualified = 0;
    int bestPlanet = 0;

    double highestAverage = -1;

    cout << "Number of planets: ";
    cin >> planets;

    for (int p = 1; p <= planets; p++)
    {
        double temperature, atmosphere;
        double water, radiation;

        cout << "\nPlanet " << p << endl;

        cout << "Temperature score: ";
        cin >> temperature;

        cout << "Atmosphere score: ";
        cin >> atmosphere;

        cout << "Water score: ";
        cin >> water;

        cout << "Radiation score: ";
        cin >> radiation;

        if (temperature < 0 || temperature > 100 ||
            atmosphere < 0 || atmosphere > 100 ||
            water < 0 || water > 100 ||
            radiation < 0 || radiation > 100)
        {
            cout << "Invalid scores.";
            continue;
        }

        double average =
            (temperature + atmosphere + water + radiation) / 4;

        bool suitable =
            temperature >= 40 &&
            atmosphere >= 40 &&
            water >= 40 &&
            radiation >= 40 &&
            average >= 65;

        cout << "Average score: " << average;

        if (suitable)
        {
            qualified++;
            cout << "\nPlanet qualifies.";
        }
        else
        {
            cout << "\nPlanet does not qualify.";
        }

        if (average > highestAverage)
        {
            highestAverage = average;
            bestPlanet = p;
        }
    }

    cout << "\n\nQualified planets: " << qualified;
    cout << "\nHighest-scoring planet: " << bestPlanet;
    cout << "\nHighest average: " << highestAverage;

    return 0;
}