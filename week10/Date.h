// header file for the Date class
#ifndef DATE_H
#define DATE_H
#include <string>
using namespace std;
// define constant
const int NUM_MONTHS = 12;
// define the Date class
class Date {
    private:
        int month;
        int day;
        int year;
        string names[NUM_MONTHS];
        void setNames();
    public:
        // exception classes
        class InvalidDay {};
        class InvalidMonth {};
        // constructors
        Date();
        Date(int m, int d, int y);
        // mutators
        void setMonth(int m);
        void setDay(int d);
        void setYear(int y);
        // functions to print the date
        void showDate1();
        void showDate2();
        void showDate3();
};
#endif
