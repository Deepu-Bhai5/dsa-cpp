// Topic: C++ operator quirks (modulo, bitwise precedence, sizeof, swap, concat)
// Compile: g++ -std=c++17 operators_demo.cpp
// Run:     ./a.exe

#include <cstdlib>   // for abs()
#include <iostream>
#include <string>    // for to_string(), stoi()
#include <utility>   // for swap()

using namespace std;

int main() {
    // 1. Negative modulo truncates toward zero
    int n = -123;
    cout << "raw % 10: " << (n % 10) << ", abs(n % 10): " << abs(n % 10) << '\n';

    // 2. Bitwise precedence: parenthesize inside cout << and comparisons
    int a = 5, b = 3;
    cout << "a ^ b: " << (a ^ b) << ", (a & 1) == 1: " << ((a & 1) == 1) << '\n';
    cout << "~a (two's complement): " << (~a) << '\n';

    // 3. sizeof: C++ char is 1 byte, integer promotion applies, operand not evaluated
    int count = 0;
    cout << "sizeof('a'): " << sizeof('a') << ", sizeof('a' + 1): " << sizeof('a' + 1) << '\n';
    cout << "sizeof(count++): " << sizeof(count++) << ", count after: " << count << '\n';

    // 4. std::swap from <utility>
    swap(a, b);
    cout << "swapped: " << a << ", " << b << '\n';

    // 5. Integer concatenation (handles b == 0 cleanly)
    int x = 12, y = 0;
    int joined = stoi(to_string(x) + to_string(y));
    cout << "concat(12, 0): " << joined << '\n';

    return 0;
}