// preprocessor directives
#include <iostream>
// standard library
using namespace std;
// function prototype to reverse order of array
int* reverseArray(const int, int);
int main() {
    // declare size variable
    int size;
    // prompt user to enter the number of elements for array
    cout << "Enter number of elements: ";
    cin >> size;
    // input validation
    while (size <= 0) {
        cout << "Size must be positive.\n";
        cin >> size;
    }
    // dynamically allocate memory for the original array 
    int* original = new int[size];
    // prompt the user to enter array elements
    cout << "Enter " << size << " integers:\n";
    for (int i = 0; i < size; i++) {
        cin >> original[i];
    }
    // call function to create a reversed copy of the array
    int* reversed = reverseArray(original, size);
    // print out the original array
    cout << "Original array: ";
    for (int i = 0; i < size; i++) {
        cout << original[i] << ' ';
    }
    cout << endl;
    // print out the reversed array
    cout << "Reversed copy:  ";
    for (int i = 0; i < size; i++) {
        cout << reversed[i] << ' ';
    }
    cout << endl;
    // delete arrays
    delete[] original;
    delete[] reversed;
    // return integer to exit the loop, the data type the main function expects
    return 0;
}
// reverse array function that takes in an array pointer, and it's size
int* reverseArray(const int arr[], int size) {
    // dynamically allocate memory for the new array
    int* reversed = new int[size];
    // store reversed elements in the array starting from the end
    for (int i = 0; i < size; i++) {
        reversed[i] = arr[size - 1 - i];
    }
    // return reversed array
    return reversed;
}
