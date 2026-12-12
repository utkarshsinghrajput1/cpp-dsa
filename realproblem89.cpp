// 89. Airport Baggage Carousel Congestion Analyzer
// Problem: An airport has several baggage carousels. At each time interval, baggage arrives and is removed. Calculate the maximum backlog for each carousel and identify the most congested carousel.
#include <iostream>
using namespace std;

int main()
{
    int carousels, intervals;
    int worstCarousel = 0;
    int largestBacklog = 0;

    cout << "Carousels and intervals: ";
    cin >> carousels >> intervals;

    for (int i = 1; i <= carousels; i++)
    {
        int backlog = 0;
        int maximum = 0;

        for (int j = 1; j <= intervals; j++)
        {
            int arrived, removed;

            cout << "Bags arrived and removed: ";
            cin >> arrived >> removed;

            backlog += arrived - removed;

            if (backlog < 0)
                backlog = 0;

            if (backlog > maximum)
                maximum = backlog;
        }

        cout << "Maximum backlog: " << maximum << endl;

        if (maximum > largestBacklog)
        {
            largestBacklog = maximum;
            worstCarousel = i;
        }
    }

    cout << "\nMost congested carousel: " << worstCarousel;
    cout << "\nMaximum backlog: " << largestBacklog;

    return 0;
}