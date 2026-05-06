#include <iostream>
using namespace std;
int sum(int num) {
    // base case
    if (num <= 0) {
        return 0;
    }
    // recursive call to add last element to the sum of the remaining elements
    return num + sum(num-1);
}
int main() {
    int number;
    // prompt the user for a number
    cout << "Enter a number greater than or equal to 1 to calculate the sum of all integers up to your inputted integer: ";
    cin >> number;
    cout << "Sum = " << sum(number) << endl;
    return 0;
}
