#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;
// declare functino prototypes necessary to perform a binary search and linear search algorithm
void selectionSort(int array[], int size);
void swap (int &a, int &b);
int binarySearch(int array[], int size, int value);
int linearSearch(int array[], int size, int value);
int main() {
    int linearcount, binarycount, value;
    // initialize and declare a random list of 20 numbers non-sorted
    int numbers[20] = {37, 19, 14, 78, 12, 79, 85, 70, 28, 35, 59, 41, 31, 23, 18, 95, 72, 2, 32, 44};
    // prompt the user to enter a number
    cout << "Please enter a number: ";
    cin >> value;
    // sort the list of numbers
    selectionSort(numbers, 20);
    // use the sorted list to perform a binary and linear search
    binarycount = binarySearch(numbers, 20, value);
    linearcount = linearSearch(numbers, 20, value);
    // display counter values in the terminal
    cout << "The number of linear comparisons made: " << linearcount << endl;
    cout << "The number of binary comparisons made: " << binarycount << endl;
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
    // initialize and declare counter variable
    int counter = 0;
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
        counter++; // increment counter every iteration
    }
    return counter;
}

int linearSearch(int arr[], int size, int value) {
    int index = 0;
    int position = -1;
    bool found = false;
    // initialize and declare counter variable
    int counter = 0;
    // iterate through the list until the number has been found
    while (index < size && !found) {
        if (arr[index] == value) {
            found = true;
            position = index;
        }
        // ensure that you are traversing through the list, and add one to the counter every iteration
        index++;
        counter++;
    }
    return counter;
}
