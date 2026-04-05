#include <iostream>
// inlcude Date header file;
#include "Date.h"
using namespace std;
int main() {
    int m, d, y;
    // create Date object
    Date userDate;
    // boolean variable to control while loop
    bool success = false;
    cout << "Date Exception Demonstration" << endl;
    while (!success) {
        try {
            // prompt user to enter a month number
            cout << "Enter a month (1-12): ";
            cin >> m;
            // prompt user to enter a date number
            cout << "Enter a day (1-31): ";
            cin >> d;
            // prompt user to enter a year
            cout << "Enter a year: ";
            cin >> y;
            // call member function to set the inputs and validate
            userDate.setMonth(m);
            userDate.setDay(d);
            userDate.setYear(y);
            // this means that no exceptions were thrown
            success = true;
        }
        catch (Date::InvalidMonth) { // if we catch an exception for an invalid month
            cout << "Error: Invalid month entered." << endl;
            cout << "Please try again." << endl;
        }
        catch (Date::InvalidDay) { // if we catch an exception for an invalid day
            cout << "Error: Invalid day entered." << endl;
            cout << "Please try again." << endl;
        }
    }
    // when everything is resolved
    cout << "Date entered successfully." << endl;
    cout << "Current date: ";
    userDate.showDate1();
    return 0;
}
