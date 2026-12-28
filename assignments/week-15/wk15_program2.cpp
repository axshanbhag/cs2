#include <iostream>
using namespace std;
int arraySum(int arr[], int n) {
    // base case
    if (n <= 0) {
        return 0;
    }
    // recursive call to add last element to the sum of the remaining elements
    return arr[n - 1] + arraySum(arr, n - 1);
}

int main() {
    int elements;
    // Prompt the user for the number of elements
    cout << "Enter number of elements: ";
    cin >> elements;
    // edge case
    if (elements <= 0) {
        cout << "Sum of array elements: 0" << endl;
        return 0;
    }
    // dynamically allocate array
    int* arr = new int[elements];
    // populate array with user input
    cout << "Enter elements: ";
    for (int i = 0; i < elements; i++) {
        cin >> arr[i];
    }
    // recursive call
    int totalSum = arraySum(arr, elements);
    // display result
    cout << "Sum of array elements: " << totalSum << "\n";
    // free dynamically allocated memory
    delete[] arr;
    return 0;
}
