#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    double d = 12.34567;

    // 1. Explicit C++ cast (truncates toward zero)
    int truncated = static_cast<int>(d);
    cout << "static_cast<int>: " << truncated << '\n';

    // 2. Type deduction (must be initialized)
    auto count = 42;   // int
    auto ratio = 3.5;  // double
    cout << "auto: " << count << ", " << ratio << '\n';

    // 3. Precision & formatting (both sticky on cout)
    cout << "default setprecision(4): " << setprecision(4) << d << '\n';
    cout << "fixed + setprecision(2): " << fixed << setprecision(2) << d << '\n';
    cout << "scientific + setprecision(3): " << scientific << setprecision(3) << d << '\n';

    // 4. Reset stream format and precision back to defaults
    cout << "reset: " << defaultfloat << setprecision(6) << d << '\n';

    return 0;
}