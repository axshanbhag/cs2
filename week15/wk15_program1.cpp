#include <iostream>
using namespace std;
void sign(int n) {
    // base case
    if (n <= 0) {
        return;
    }
    // print the string for recursive call
    cout << "No Parking" << endl;
    // recursive call
    sign(n - 1);
}
int main() {
    int num;
    // prompt user for input
    cout << "Enter a number: ";
    cin >> num;
    // call recursive function with user's input
    sign(num);
    return 0;
}
