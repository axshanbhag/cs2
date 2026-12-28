// preprocessor directives
#include <iostream>
#include <iomanip>
#include <string>
// header file
#include "ProductionWorker.h"
using namespace std;
int main() {
    // to decide if the user wants to run the program again
    char runAgain;
    do {
        // define variables to pass into member functions
        string name, date;
        int empNum, shift;
        double payRate;
        cout << "Employee / ProductionWorker Demo" << endl;
        cout << "--------------------------------" << endl;
        // prompt user to enter employee name
        cout << "Enter employee name: ";
        getline(cin, name);
        // prompt user to enter employee number
        cout << "Enter employee number: ";
        cin >> empNum;
        cin.ignore();
        // prompt user to enter hire date
        cout << "Enter hire date (MM/DD/YYYY): ";
        getline(cin, date);
        // prompt user to enter shift
        cout << "Enter shift (1 = Day, 2 = Night): ";
        cin >> shift;
        // user validation
        while (shift != 1 && shift != 2) {
            cout << "Invalid shift. Enter 1 for Day or 2 for Night: ";
            cin >> shift;
        }
        // prompt user to enter hourly pay rate
        cout << "Enter hourly pay rate: ";
        cin >> payRate;
        while (payRate < 0) {
            cout << "Invalid pay rate. Enter a value greater than or equal to 0: ";
            cin >> payRate;
        }
        cout << endl;
        // create a ProductionWorker object
        ProductionWorker worker(name, empNum, date, shift, payRate);
        // print employee information
        cout << "Employee Information" << endl;
        cout << "--------------------------------" << endl;
        cout << "Name: " << worker.getName() << endl;
        cout << "Employee Number: " << worker.getEmployeeNumber() << endl;
        cout << "Hire Date: " << worker.getHireDate() << endl;
        cout << "Shift: " << worker.getShift();
        // append day/night to the end depending on the shift number
        if (worker.getShift() == 1) {
            cout << " (Day)" << endl;
        } else {
            cout << " (Night)" << endl;
        }
        // print hourly pay rate
        cout << fixed << setprecision(2);
        cout << "Hourly Pay Rate: $" << worker.getHourlyPayRate() << endl;
        cout << endl;
        // prompt user if they would like to repeat
        cout << "Run again? (Y/N): ";
        cin >> runAgain;  
        cin.ignore();
        cout << endl;   
    } while (runAgain == 'Y' || runAgain == 'y');
    cout << "Goodbye.";
    return 0;
}
