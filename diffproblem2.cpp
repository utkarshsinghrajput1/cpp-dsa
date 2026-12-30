// 2. Museum object light-exposure protector

// Problem: Museum mein sensitive objects ko limited light exposure milni chahiye. Har time-slot ki light reading se remaining exposure budget calculate karo.
#include <iostream>
using namespace std;
int main() {
    int n, light, budget = 100;
    cin >> n;
    for(int i=1;i<=n;i++) {
        cin >> light;
        if(light > 0) budget -= light;
        if(budget < 0) budget = 0;
    }
    cout << "Exposure budget left: " << budget;
    if(budget == 0) cout << "\nMove object to protected storage";
}