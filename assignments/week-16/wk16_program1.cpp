#include <iostream>
using namespace std;
int multiply(int x, int y) {
    // base case
    if (y == 0) {
        return 0;
    }
    // if y is negative, make the result negative
    if (y < 0) {
        return -multiply(x, -y);
    }
    // recursive case that demonstrates repeated addition
    return x + multiply(x, y - 1);
}
int main() {
    int num1, num2;
    // prompt user to enter two numbers
    cout << "Enter two numbers separated by a space: ";
    cin >> num1 >> num2;
    // print results
    cout << num1 << " * " << num2 << " = " << multiply(num1, num2) << endl;
    return 0;
}
