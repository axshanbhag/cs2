// preprocessor directives
#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
// standard library
using namespace std;
// function prototype to allocate an array of integers
int *allocate(int);
int main() {
    /* declare and initialize the number of elements to store in memory
    // of the array via user input */
    int elements;
    cout << "Indicate the number of elements to allocate: ";
    cin >> elements;
    // call function to get a dynamically allocated array
    int *numbers = allocate(elements);
    // store 0, 1, 2, 3, 4 in array
    for (int i = 0; i < elements; i++) {
        numbers[i] = i+1;
    }
    cout << endl;
    // print out array contents
    for (int i = 0; i < elements; i++) {
        cout << i << endl;
    }
    return 0;
}
int *allocate(int size) {
    // use new to allocate an array of ints in memory
    int *arr = new int[size];
    // return pointer to the array
    return arr;
}
