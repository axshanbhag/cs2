#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    // initialize and declare a list of 18 account numbers
    int account[18] = {5658845, 4520125, 7895122, 8777541, 8451277, 1302850, 8080152, 4562555, 5552012, 5050552, 7825877, 1250255, 1005231, 6545231, 3852085, 7576651, 7881200, 4581002};
    // initialize variables needed for flags and tracking for the linear search algorithm
    int index = 0;
    int position = -1;
    bool found = false;
    int value;
    // prompt user to enter a number
    cout << "Please enter a charge account number: ";
    cin >> value;
    // iterate through the list until the number has been found
    while (index < 18 && !found) {
        // if the number has been found, exit the loop and set position to the current index value of the iteration
        if (account[index] == value) {
            found = true;
            position = index;
        }
        // increment index to move throughout the list
        index++;
    }
    // position starts at -1, so if it never changes, then the number isn't found
    if (position == -1) {
        cout << "The number is invalid.";
    } else {
        // if the position is any other number above -1, then it is found in the list.
        cout << "The number is valid.";
    }
    return 0;
}
