#include <iostream>
using namespace std;
// template for minimum of two values
template <class T>
T minimum(T a, T b) {
    // return the value of the argument that is lesser of the two
    if (a < b) {
        return a;
    } else {
        return b;
    }
}
// template for maximum of two values
template <class T>
T maximum(T a, T b) {
    // return the value of the argument that is greater of the two
    if (a > b) {
        return a;
    } else {
        return b;
    }
}
int main() {
    cout << "Function Template Demonstration" << endl;
    cout << endl;
    // integer demonstration
    // declare two integer variables
    int i1, i2;
    cout << "Integer Values" << endl;
    cout << "--------------" << endl;
    // prompt user to enter two integers
    cout << "Enter two integers: ";
    cin >> i1 >> i2;
    // call template functions and pass in integer data types
    cout << "Minimum value: " << minimum(i1, i2) << endl;
    cout << "Maximum value: " << maximum(i1, i2) << endl;
    // double demonstration
    // declare two double variables
    double d1, d2;
    cout << endl;
    cout << "Double Values" << endl;
    cout << "--------------" << endl;
    // prompt user to enter two doubles
    cout << "Enter two decimals: ";
    cin >> d1 >> d2;
    // call template functions and pass in double data types
    cout << "Minimum value: " << minimum(d1, d2) << endl;
    cout << "Maximum value: " << maximum(d1, d2) << endl;
    // character demonstration
    // declare two character variables
    char c1, c2;
    cout << endl;
    cout << "Character Values" << endl;
    cout << "----------------" << endl;
    // prompt user to enter two characters
    cout << "Enter two characters: ";
    cin >> c1 >> c2;
    // call template functions and pass in character data types
    cout << "Minimum value: " << minimum(c1, c2) << endl;
    cout << "Maximum value: " << maximum(c1, c2) << endl;
    return 0;
}
