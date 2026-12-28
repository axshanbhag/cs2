// preprocessor directives
#include <iostream>
#include <string>
// namespace shortcut
using namespace std;
// define Date class
class Date {
    Date (); // create constructor
    private:
        int month;
        int day;
        int year;
        // convert month number to name
        string monthName() const {
            string months[] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
            // return accurate month name (month-1 bc the array starts w/ index 0)
            return months[month - 1];
        }
    public:
    // define constuctor
        Date(int m, int d, int y) {
            month = m;
            day = d;
            year = y;
        }
        // function to print format: 12/25/2021
        void Numeric() const {
            cout << month << "/" << day << "/" << year << endl;
        }
        // function to print format: December 25, 2021
        void MonthDayYear() const {
            cout << monthName() << " " << day << ", " << year << endl;
        }
        // function to print format: 25 December 2021
        void DayMonthYear() const {
            cout << day << " " << monthName() << " " << year << endl;
        }
};
int main() {
    // declare variables to store numerical values for month, day, and year
    int m, d, y;
    // prompt user to enter a month
    cout << "Enter month (1-12): ";
    cin >> m;
    // input validation
    while (m <= 0 || m > 12) {
        cout << "Please enter a valid month: ";
        cin >> m;
    }
    // prompt user to enter a day
    cout << "Enter day (1-31): ";
    cin >> d;
    // input validation
    while (d <= 0 || d > 31) {
        cout << "Please enter a valid day: ";
        cin >> d;
    }
    // prompt user to enter a year
    cout << "Enter year: ";
    cin >> y;
    // create instance of Date object
    Date aDate(m, d, y);
    cout << endl;
    cout << "Date in different formats: " << endl;
    // print date in three forms by accessing public member functions
    aDate.Numeric();
    aDate.MonthDayYear();
    aDate.DayMonthYear();
    return 0;
}
