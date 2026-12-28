// implement DayOfYear class w/ header file
#include "DayOfYear.h"
// preprocessor directive
#include <iostream>
using namespace std;
// define static arrays
string DayOfYear::months[12] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
int DayOfYear::daysInMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
// define constructor
DayOfYear::DayOfYear(int d) {
    day = d;
}
// define print function
void DayOfYear::print() const {
    int currentDay = day;
    int currentMonth = 0;
    // subtract days of each month until remaining days fit in current month
    while ((currentMonth < 12) && (currentDay > daysInMonth[currentMonth])) {
        currentDay -= daysInMonth[currentMonth];
        currentMonth++;
    }
    // print month and day
    cout << months[currentMonth] << " " << currentDay << endl;
}
