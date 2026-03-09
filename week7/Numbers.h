// header file for Numbers class
#ifndef NUMBERS_H
#define NUMBERS_H
// preprocessor directive
#include <string>
using namespace std;
// define Numbers class
class Numbers {
    private:
        int number;
        // static array of string objects
        static string lessThan20[20];
        static string tens[10];
        static string hundred;
        static string thousand;
    public:
        // constructor prototype
        Numbers(int n);
        // print member function
        void print() const; 
};
#endif
