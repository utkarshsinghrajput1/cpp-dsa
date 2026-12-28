// 1. Smart window that knows when to protect indoor plants

// Problem: Window ke paas light bahut tez ho toh plant ko shade chahiye; light kam ho toh shade hatao. Multiple readings ka decision.
#include <iostream>
using namespace std;
int main() {
    int n, light, shade = 0;
    cout << "Readings: "; cin >> n;
    for(int i=1;i<=n;i++) {
        cin >> light;
        if(light > 80) shade++;
        else if(light < 30) shade--;
        if(shade < 0) shade = 0;
        if(shade > 5) shade = 5;
    }
    cout << "Final shade level: " << shade;
}