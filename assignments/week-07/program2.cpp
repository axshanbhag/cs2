// preprocessor directive
#include <iostream>
// header file
#include "DayOfYear.h"
using namespace std;
int main() {
    int day;
    while (true) {
        cout << "Enter a day of the year (1 - 365): ";
        cin >> day;
        // input validation to check if day wasn't an integer
        if (cin.fail()) {
            cout << "Error: Invalid input. Please enter an integer value." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
        } 
        // input validation to check if day is within bounds
        else if (day < 1 || day > 365) {
            cout << "Error: Day must be between 1 and 365." << endl;
        } 
        // valid input
        else {
            break;
        }
    }
    // define instance of DayOfYear class
    DayOfYear targetDay(day);
    cout << "Month-Day format: " << endl;
    // call print member function
    targetDay.print();
    return 0;
}
