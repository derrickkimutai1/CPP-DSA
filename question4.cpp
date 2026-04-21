
// This program uses a function to determine whether
// an entered character is uppercase or lowercase.

#include <cctype>
#include <iostream>

using namespace std;

string determineCase(char character) {
    unsigned char safeChar = static_cast<unsigned char>(character);

    if (isupper(safeChar)) {
        return "uppercase";
    }

    if (islower(safeChar)) {
        return "lowercase";
    }

    return "not an alphabetic character";
}

int main() {
    char character;

    // Ask the user to enter one character.
    cout << "Enter a character: ";
    cin >> character;

    // Use the function to determine the type of character entered.
    cout << "The character is " << determineCase(character) << "." << endl;

    return 0;
}