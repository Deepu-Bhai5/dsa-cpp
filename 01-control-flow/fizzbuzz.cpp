// Topic: Conditional Statements - The FizzBuzz Program
// Compile: g++ -std=c++17 fizzbuzz.cpp
// Run: ./a.exe
// Note: Check (n % 3 == 0 && n % 5 == 0) FIRST; otherwise 15 prints "Fizz".
//       Tip: string concatenation (out += "Fizz"; out += "Buzz";) scales better if more rules are added.

#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }

    if (n % 3 == 0 && n % 5 == 0) {
        cout << "FizzBuzz\n";
    } else if (n % 3 == 0) {
        cout << "Fizz\n";
    } else if (n % 5 == 0) {
        cout << "Buzz\n";
    } else {
        cout << n << '\n';
    }

    return 0;
}