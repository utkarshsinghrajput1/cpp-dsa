// 4. Reusable packaging cleanliness tracker

// Problem: Reusable boxes ko har cleaning cycle ke baad cleanliness score milta hai. Score safe limit se neeche ho toh box reuse nahi hoga.
#include <iostream>
using namespace std;
int main() {
    int n, score, rejected=0, approved=0;
    cin >> n;
    for(int i=1;i<=n;i++) {
        cin >> score;
        if(score >= 90) approved++;
        else rejected++;
    }
    cout << "Reusable: " << approved;
    cout << "\nRe-clean required: " << rejected;
}