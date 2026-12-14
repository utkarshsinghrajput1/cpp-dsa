// 94. Automated Warehouse Robotic Sorting Accuracy
// Problem: A warehouse sorting system processes packages into different destination categories.

// For every package, the system predicts a category and compares it with the actual category.

// Calculate:
// - Correct classifications.
// - Incorrect classifications.
// - Accuracy percentage.
// - Destination category with the most classification errors.
#include <iostream>
using namespace std;

int main()
{
    int categories, packages;
    int totalCorrect = 0;
    int totalErrors = 0;

    int worstCategory = 0;
    int highestErrors = -1;

    cout << "Categories and packages per category: ";
    cin >> categories >> packages;

    for (int i = 1; i <= categories; i++)
    {
        int errors = 0;

        for (int j = 1; j <= packages; j++)
        {
            int predicted, actual;

            cout << "Predicted and actual category: ";
            cin >> predicted >> actual;

            if (predicted == actual)
                totalCorrect++;
            else
            {
                errors++;
                totalErrors++;
            }
        }

        cout << "Errors in category " << i
             << ": " << errors << endl;

        if (errors > highestErrors)
        {
            highestErrors = errors;
            worstCategory = i;
        }
    }

    int total = totalCorrect + totalErrors;

    cout << "\nCorrect: " << totalCorrect;
    cout << "\nIncorrect: " << totalErrors;
    cout << "\nAccuracy: "
         << totalCorrect * 100.0 / total << "%";

    cout << "\nWorst category: " << worstCategory;

    return 0;
}