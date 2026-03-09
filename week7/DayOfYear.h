// header file for DayOfYear class
#ifndef DAYOFYEAR_H
#define DAYOFYEAR_H
// preprocessor directives
#include <string>
using namespace std;
class DayOfYear {
    private:
        int day;
        // static member variables of arrays
        static string months[12];
        static int daysInMonth[12];
    public:
        // constructor prototype
        DayOfYear(int d);
        // print member function
        void print() const;
};
#endif
