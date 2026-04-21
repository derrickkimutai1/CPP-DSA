// Question 2
// This program asks the user for the radius of a sphere
// and calculates the volume using (4/3) * pi * r^3.

#include <cmath>
#include <iostream>

using namespace std;

int main() {
    double radius;
    const double PI = acos(-1.0);

    // Ask the user for the radius of the sphere.
    cout << "Enter the radius of the sphere: ";
    cin >> radius;

    // Use the built-in power function to calculate r^3.
    double volume = (4.0 / 3.0) * PI * pow(radius, 3);

    // Show the computed volume.
    cout << "The volume of the sphere is: " << volume << endl;

    return 0;
}