// Question 6
// This program accepts 5 values into an array
// and calculates their average.

#include <iostream>

using namespace std;

int main() {
    const int SIZE = 5;
    double values[SIZE];
    double sum = 0.0;

    // Ask the user to enter 5 values and store them in the array.
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter value " << (i + 1) << ": ";
        cin >> values[i];
        sum += values[i];
    }

    // Calculate the average after all values have been entered.
    double average = sum / SIZE;

    // Display the values entered and the calculated average.
    cout << "\nThe values entered are: ";
    for (int i = 0; i < SIZE; i++) {
        cout << values[i] << " ";
    }

    cout << "\nThe average of the values is: " << average << endl;

    return 0;
}