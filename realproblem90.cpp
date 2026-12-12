// 90. Space Telescope Observation Priority Evaluator
// Problem: A telescope receives multiple observation requests. Each request has a scientific priority, required observation duration and available observation window.

// Calculate which requests can be completed. Process requests in the order entered, assuming higher-priority requests are entered first.
#include <iostream>
using namespace std;

int main()
{
    int requests;
    int accepted = 0;
    int rejected = 0;

    int remainingTime;

    cout << "Available telescope time: ";
    cin >> remainingTime;

    cout << "Number of requests: ";
    cin >> requests;

    for (int i = 1; i <= requests; i++)
    {
        int priority, duration;

        cout << "Priority and duration: ";
        cin >> priority >> duration;

        if (priority < 1 || priority > 3 || duration <= 0)
        {
            rejected++;
            continue;
        }

        if (duration <= remainingTime)
        {
            remainingTime -= duration;
            accepted++;

            cout << "Observation accepted.\n";
        }
        else
        {
            rejected++;

            cout << "Insufficient time.\n";
        }
    }

    cout << "\nAccepted requests: " << accepted;
    cout << "\nRejected requests: " << rejected;
    cout << "\nRemaining time: " << remainingTime;

    return 0;
}