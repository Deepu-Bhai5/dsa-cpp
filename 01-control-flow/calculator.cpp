// Topic: Conditional Statements - Calculator
// Compile: g++ -std=c++17 calculator.cpp
// Run: ./a.exe
// Note: Use break in every switch case and match "Invalid Input" casing exactly.
//       Using long long avoids int overflow when multiplying a * b.

#include <iostream>
using namespace std;

int main() {
    long long a, b;
    int optr;
    // Input order: a b optr (1: add, 2: a - b, 3: multiply)
    if (!(cin >> a >> b >> optr)) {
        return 0;
    }

    switch (optr) {
        case 1:
            cout << (a + b) << '\n';
            break;
        case 2:
            cout << (a - b) << '\n';
            break;
        case 3:
            cout << (a * b) << '\n';
            break;
        default:
            cout << "Invalid Input\n";
            break;
    }

    return 0;
}