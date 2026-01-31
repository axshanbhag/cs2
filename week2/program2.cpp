#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;
// declare functino prototypes necessary to perform a binary search algorithm
// we need to declare a function that will order the numbers from least to greatest
void selectionSort(int array[], int size);
// swap the numbers depending on succeeding value
void swap (int &a, int &b);
int binarySearch(int array[], int size, int value);
int main() {
    int valid, value;
    // initialize and declare a list of 18 account numbers
    int account[18] = {5658845, 4520125, 7895122, 8777541, 8451277, 1302850, 8080152, 4562555, 5552012, 5050552, 7825877, 1250255, 1005231, 6545231, 3852085, 7576651, 7881200, 4581002};
    // prompt the user to enter a number
    cout << "Please enter a charge account number: ";
    cin >> value;
    // sort the account number list from least to greatest
    selectionSort(account, 18);
    // store the value of the position of where the user's inputted number is found
    valid = binarySearch(account, 18, value);
    if (valid == -1) {
        // valid starts at -1 (position variable in the function), so if it never changes, then the number isn't found
        cout << "The number is invalid.";
    } else { // if valid is any other number above -1, then it is found in the list.
        cout << "The number is valid.";
    }
    return 0;
}
// swaps the values of a and b with each other, and saves it in the memory
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void selectionSort(int array[], int size) {
    int minIndex, minValue;
    // iterate from the first number to the last number in the list
    for (int start = 0; start < (size-1); start++) {
        minIndex = start;
        minValue = array[start];
        // checks the succeeding element
        for (int index = start+1; index < size; index++) {
            // if the preceding element is greater than the succeeding element, set the succeeding element to the preceding element values
            if (array[index] < minValue) {
                minValue = array[index];
                minIndex = index;
            }
        }
        // swap numbers depending on their final condition
        swap(array[minIndex], array[start]);
    }
}

int binarySearch(int array[], int size, int value) {
    // intialize and declare first arary, last array elements, mid point of search, flag, and position of search value
    int first = 0;
    int last = size -1;
    int middle;
    int position = -1;
    bool found = false;
    // iterate while the number is found, and the range of values compared is valid
    while (!found && first <= last) {
        // calculate the mid point
        middle = (first+last)/2;
        // if value is found at mid
        if (array[middle] == value) {
            found = true;
            position = middle;
        }
        // if the value is in the lower half
        else if (array[middle] > value) {
            last = middle-1;
        }
        else { // if the value is found in the upper half
            first = middle + 1;
        }
    }
    return position;
}
