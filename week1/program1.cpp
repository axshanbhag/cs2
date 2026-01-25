#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    // array to store lottery numbers
    int lottery[5];
    // array to store user numbers
    int user[5];
    // number of matching corresponding elements
    int matches = 0;
    // seed the random number generator
	srand(time(0));
    cout << "Welcome to the Lottery Application!" << endl;
    cout << "Please enter 5 digits (each between 0 and 9): " << endl;
    // for each element of both arrays
    for (int i = 0; i<5; i++) {
        // random integer between 0-9 for lottery array
        lottery[i] = rand() % 10;
        cout << "Digit " << (i+1) << ": ";
        // prompt user and save input
        cin >> user[i];
    }
    // iterate through user and lottery array and check if corresponding elements match
    for (int i = 0; i<5; i++) {
      if (user[i] == lottery[i]) {
            matches++;
        }  
    }
    cout << endl;
    cout << "Lottery numbers are:" << endl;
    for (int i = 0; i < 5; i++) {
        // prints out each element from lottery array
        cout << lottery[i] << " ";
    }
    cout << endl;
    // displays number of matches
    cout << "You matched " << matches << " digit(s)." << endl;

    if (matches == 5) {
        cout << "You are a grand prize winner!" << endl;
    }

    cout << "Thank you for playing!" << endl;
    return 0;
}
