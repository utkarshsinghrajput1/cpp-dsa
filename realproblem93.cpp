// 93. Ocean Research Sensor Network Reliability
// Problem: A research vessel has multiple sensor stations. Every station sends a fixed number of data packets.

// Each packet is either received or lost. Calculate:
// - Packet delivery percentage for each station.
// - Overall network delivery percentage.
// - Station with the lowest delivery percentage.
#include <iostream>
using namespace std;

int main()
{
    int stations, packets;
    int totalReceived = 0;
    int totalPackets = 0;

    double lowestRate = 101;
    int weakest = 0;

    cout << "Stations and packets per station: ";
    cin >> stations >> packets;

    for (int i = 1; i <= stations; i++)
    {
        int received = 0;

        for (int j = 1; j <= packets; j++)
        {
            int status;

            cout << "Packet status (1=received, 0=lost): ";
            cin >> status;

            if (status == 1)
                received++;
        }

        double rate = received * 100.0 / packets;

        cout << "\nStation delivery rate: " << rate << "%";

        totalReceived += received;
        totalPackets += packets;

        if (rate < lowestRate)
        {
            lowestRate = rate;
            weakest = i;
        }
    }

    cout << "\nOverall delivery rate: "
         << totalReceived * 100.0 / totalPackets << "%";

    cout << "\nWeakest station: " << weakest;

    return 0;
}