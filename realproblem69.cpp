// 69. Airport Passenger Connection Feasibility
// Problem: Passengers have multiple connecting flights. Each connection has a walking time, security-check time and minimum boarding buffer.

// Calculate whether each passenger can reach the next flight before boarding closes.
#include <iostream>
using namespace std;

int main()
{
    int passengers;
    int successful = 0, missed = 0;

    cout << "Enter passengers: ";
    cin >> passengers;

    for (int i = 1; i <= passengers; i++)
    {
        int arrival, departure;
        int walking, security, buffer;

        cout << "\nArrival and departure times: ";
        cin >> arrival >> departure;

        cout << "Walking, security and boarding buffer: ";
        cin >> walking >> security >> buffer;

        int required = walking + security + buffer;
        int available = departure - arrival;

        if (available >= required)
        {
            successful++;
            cout << "Connection possible.";
        }
        else
        {
            missed++;
            cout << "Connection impossible.";
        }
    }

    cout << "\nSuccessful connections: " << successful;
    cout << "\nMissed connections: " << missed;

    return 0;
}