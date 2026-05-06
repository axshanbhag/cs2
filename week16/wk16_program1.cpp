#include <iostream>
using namespace std;
int multiply(int x, int y) {
    // base case
    if (y <= 0) {
        return 0;
    } else {
        // recursive call that demonstrates repeated addition
        return x + multiply(x, y-1);
    }
}
int main() {
    int num1, num2;
    // prompt user for input
    cout << "Enter two numbers separated by a space: ";
    cin >> num1;
    cin >> num2;
    // call recursive function with user's input
    cout << num1 << " * " << num2 << " = " << multiply(num1, num2);
    return 0;
}
