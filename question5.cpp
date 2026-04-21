
// This program is the C++ equivalent of the given pseudocode.

#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double x = 0.0;
    int y = 20;

    // The REPEAT...UNTIL structure is represented with a do...while loop.
    do {
        y -= 4;
        x += 2.0 / y;
    } while (y >= 6);

    // Display the final value of x.
    cout << fixed << setprecision(5);
    cout << "The value of x is: " << x << endl;

    return 0;
}