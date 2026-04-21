
// This program uses functions to calculate
// the area and perimeter of a square.

#include <iostream>

using namespace std;

double calculateArea(double sideLength) {
    return sideLength * sideLength;
}

double calculatePerimeter(double sideLength) {
    return 4 * sideLength;
}

int main() {
    double sideLength;

    // Ask the user for the side length of the square.
    cout << "Enter the side length of the square: ";
    cin >> sideLength;

    // Call the functions and store the results.
    double area = calculateArea(sideLength);
    double perimeter = calculatePerimeter(sideLength);

    // Display the area and perimeter.
    cout << "Area of the square: " << area << endl;
    cout << "Perimeter of the square: " << perimeter << endl;

    return 0;
}