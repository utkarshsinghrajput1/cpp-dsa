// 3. Public clock drift detector

// Problem: City ke public clocks ka time standard clock se compare karo. Kitne clocks acceptable error limit ke andar hain?
#include <iostream>
using namespace std;
int main() {
    int n, error, good=0, bad=0;
    cin >> n;
    for(int i=1;i<=n;i++) {
        cin >> error;
        if(error < 0) error = -error;
        if(error <= 2) good++;
        else bad++;
    }
    cout << "Accurate clocks: " << good;
    cout << "\nNeed adjustment: " << bad;
}