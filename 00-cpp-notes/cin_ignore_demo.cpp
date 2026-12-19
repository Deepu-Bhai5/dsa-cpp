// Topic: Understanding cin.ignore() in C++
// Compile: g++ -std=c++17 cin_ignore_demo.cpp
// Run:     ./a.exe

#include <iostream>
#include <limits>   // for numeric_limits
#include <string>

using namespace std;

int main() {
    // ---------------------------------------------------------
    // Example 1: Clearing leftover spaces and '\n' before getline()
    // ---------------------------------------------------------
    int age;
    string fullName;

    cout << "Enter your age: ";
    cin >> age;

    // Discard everything left on this line, up to and including '\n'.
    // (Try commenting out this line to see the bug firsthand.)
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter your full name: ";
    getline(cin, fullName);

    cout << "\n[Result 1]\n";
    cout << "Age: " << age << '\n';
    cout << "Full Name: \"" << fullName << "\"\n\n";

    // ---------------------------------------------------------
    // Example 2: Skipping a delimiter character (':')
    // ---------------------------------------------------------
    int hour, minute;

    cout << "Enter time (HH:MM): ";
    cin >> hour;    // reads HH, stops right before ':'
    cin.ignore();   // discards 1 character (the ':')
    cin >> minute;  // reads MM

    cout << "\n[Result 2]\n";
    cout << "Hour: " << hour << ", Minute: " << minute << '\n';

    return 0;
}
