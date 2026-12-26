// 9. Artificial Intelligence That Detects Unknown Patterns in Space Signals
// Very hard logic
// Scenario: A deep-space telescope receives a sequence of numerical signal measurements.

// The research team wants to detect unusually repeating signal patterns.

// For this simplified exercise, a signal is considered a repeated value if it occurs at least twice in the sequence.

// Your task:
// - Read signal values one by one.
// - Count repeated-value occurrences.
// - Determine whether the sequence contains at least one repeated value.
// - Do not use arrays.
// Important restriction: Since arrays are not allowed, the program will compare each new value only with the immediately previous value. It detects consecutive repetitions, not repetitions anywhere in the full sequence.
#include <iostream>
using namespace std;

int main()
{
    int signals;
    int repeated = 0;

    double previous, current;

    cout << "Number of signal readings: ";
    cin >> signals;

    if (signals <= 0)
        return 0;

    cout << "First signal: ";
    cin >> previous;

    for (int i = 2; i <= signals; i++)
    {
        cout << "Next signal: ";
        cin >> current;

        if (current == previous)
        {
            repeated++;
            cout << "Consecutive repetition detected.\n";
        }

        previous = current;
    }

    cout << "\nConsecutive repetitions: " << repeated;

    if (repeated > 0)
        cout << "\nRepeated signal pattern found.";
    else
        cout << "\nNo consecutive repetition found.";

    return 0;
}