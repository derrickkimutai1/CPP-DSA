
// This program asks the user for a number of days
// and converts that value into seconds.

#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double days;

    // Ask the user for the number of days.
    cout << "Enter the number of days: ";
    cin >> days;

    // Convert days to seconds.
    double seconds = days * 24 * 60 * 60;

    // Display the result clearly.
    cout << days << " day(s) = " << seconds << " seconds." << endl;

    return 0;
}