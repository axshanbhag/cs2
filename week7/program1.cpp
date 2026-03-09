// preprocessor directive
#include <iostream>
// header file
#include "Numbers.h"
using namespace std;
int main() {
    int dollar;
    // prompt user to enter a whole dollar amoun
    cout << "Enter a whole dollar amount (0 - 9999): ";
    cin >> dollar;
    while (dollar < 0 || dollar > 9999) {
        cout << "Error: Number must be between 0 and 9999." << endl;
        cout << "Please enter a whole dollar amount (0 - 9999): ";
        cin >> dollar;
    }
    // define instance of Numbers class
    Numbers num(dollar); 
    cout << "English description: " << endl;
    // call print member function
    num.print();
    return 0;
}
