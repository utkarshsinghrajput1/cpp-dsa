// 75. Renewable Energy Grid Supply Matching
// Problem: A small grid receives electricity from several renewable generators and supplies multiple consumer groups. The generators have a total output, while consumer groups have different demands.

// Assume generators are processed first, then consumer groups are supplied in priority order. Calculate the supplied and unmet demand.
#include <iostream>
using namespace std;

int main()
{
    int generators, consumers;
    double supply = 0;
    double totalDemand = 0;
    double unmet = 0;

    cout << "Number of generators: ";
    cin >> generators;

    for (int i = 1; i <= generators; i++)
    {
        double output;

        cout << "Generator output: ";
        cin >> output;

        if (output > 0)
            supply += output;
    }

    cout << "Number of consumer groups: ";
    cin >> consumers;

    for (int i = 1; i <= consumers; i++)
    {
        double demand;

        cout << "Consumer demand: ";
        cin >> demand;

        if (demand < 0)
            continue;

        totalDemand += demand;

        double allocated;

        if (demand <= supply)
            allocated = demand;
        else
            allocated = supply;

        supply -= allocated;
        unmet += demand - allocated;

        cout << "Allocated: " << allocated;
        cout << "\nUnmet: " << demand - allocated << endl;
    }

    cout << "\nTotal demand: " << totalDemand;
    cout << "\nUnmet demand: " << unmet;
    cout << "\nRemaining supply: " << supply;

    return 0;
}