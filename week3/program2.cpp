// preprocessor directives
#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
// standard library
using namespace std;
// function prototype to accept pointers
int doSomething(int*, int*);
int main() {
    // declare and initialize two variables
    int x = 3, y = 4;
    // print results before changing values
    cout << "Before doSomething: " << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    // call function to change values using pointers
    int change = doSomething(&x, &y);
    // print results after changing values
    cout << "After doSomething: " << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    // print out return value of the sum of the integers
    cout << "Sum: " << change << endl;
    return 0;
}
// takes two pointer parameters pointing to integers
int doSomething(int *x, int *y) {
    int temp = *x;
    // change the value at the address x points to
    *x = *y * 10;
    // change the value at the address y points to
    *y = temp * 10;
    // sum of the modified values
    return *x + *y;
}
