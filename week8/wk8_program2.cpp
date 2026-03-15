// preprocessor directives
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
// header file
#include "ShiftSupervisor.h"
using namespace std;
int main() {
    // to decide if the user wants to run the program again
    char runAgain;
    do {
        // define variables to pass into member functions
        string name, date;
        int empNum;
        double salary, bonus;
        cout << "Shift Supervisor Demo" << endl;
        cout << "--------------------------------" << endl;
        // prompt user to enter supervisor name
        cout << "Enter supervisor name: ";
        getline(cin, name);
        // prompt user to enter employee number
        cout << "Enter employee number: ";
        cin >> empNum;
        cin.ignore();
        // prompt user to enter hire date
        cout << "Enter hire date (MM/DD/YYYY): ";
        getline(cin, date);
        // prompt user to enter annual salary
        cout << "Enter annual salary: ";
        cin >> salary;
        cin.ignore();
        // user input validation
        while (salary < 0) {
            cout << "Invalid salary. Enter a value greater than or equal to 0: ";
            cin >> salary;
        }
        // prompt user to enter annual bonus
        cout << "Enter annual production bonus: ";
        cin >> bonus;
        cin.ignore();
        // user input validation
        while (bonus < 0) {
            cout << "Invalid bonus. Enter a value greater than or equal to 0: ";
            cin >> bonus;
        }
        // create a ShiftSupervisor object
        ShiftSupervisor supervisor(name, empNum, date, salary, bonus);
        // print supervisor information
        cout << "Supervisor Information" << endl;
        cout << "--------------------------------" << endl;
        cout << "Name: " << supervisor.getName() << endl;
        cout << "Employee Number: " << supervisor.getEmployeeNumber() << endl;
        cout << "Hire Date: " << supervisor.getHireDate() << endl;        
        cout << fixed << setprecision(2);
        cout << "Annual Salary: $" << supervisor.getAnnualSalary() << "\n";
        cout << "Annual Production Bonus: $" << supervisor.getAnnualBonus() << "\n";
        // calculate and display total compensation
        double total = supervisor.getAnnualSalary() + supervisor.getAnnualBonus();
        cout << "Total Annual Compensation: $" << total << endl;
        cout << endl;
        // prompt user if they would like to repeat
        cout << "Run again? (Y/N): ";
        cin >> runAgain;        
        cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
    } while (runAgain == 'Y' || runAgain == 'y');
    cout << "Program terminated.";
    return 0;
}
