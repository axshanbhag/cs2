// implement Numbers class w/ header file
#include "Numbers.h"
// preprocessor directive
#include <iostream>
#include <string>
using namespace std;
// define static arrays of string objects
string Numbers::lessThan20[20] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine", "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
string Numbers::tens[10] = {"zero", "ten", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
// static strings
string Numbers::hundred = "hundred";
string Numbers::thousand = "thousand";
// define constructor
Numbers::Numbers(int n) {
    number = n;
}
// define print function
void Numbers::print() const {
    if (number == 0) {
        cout << lessThan20[0] << endl;
        return;
    }
    // need to modify variable, so copy into another
    int num = number;
    // thousands place
    if (num >= 1000) {
        int th = num / 1000;
        cout << lessThan20[th] << " " << thousand << " ";
        num %= 1000;
    }
    // hundreds place
    if (num >= 100) {
        int h = num / 100;
        cout << lessThan20[h] << " " << hundred << " ";
        num %= 100;
    }
    // tens and ones place
    if (num >= 20) {
        int t = num / 10;
        cout << tens[t] << " ";
        num %= 10;
        if (num > 0) {
            cout << lessThan20[num] << endl;
        } else {
            cout << endl;
        }
    } else if (num > 0) {
        cout << lessThan20[num] << endl;
    } else {
        // this is a newline if num now equals 0
        cout << endl;
    }
}
