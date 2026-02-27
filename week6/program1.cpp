// preprocessor directive
#include <iostream>
// namespace shortcut
using namespace std;
// define FloatArray class
class FloatArray {
    FloatArray(); // create constructor
    private:
        double *nums;
        int size;
    public:
        // define constructor
        FloatArray(int s) {
            if (s <= 0) {
                size = 0;
                nums = nullptr;
            } else {
                size = s;
                nums = new double[size];
                // initialize all elements to 0.0
                for (int i = 0; i < size; i++) {
                    nums[i] = 0.0;
                }
            }
        }
        // define destructor
        ~FloatArray() {
            delete[] nums;
        }
        // member function to store a number in any element of the array
        void storeNum(int i, double num) {
            nums[i] = num;
        }
        // member function to retrieve a number from any element of the array
        double getValue(int i) const {
            return nums[i];
    
        }
        // member function to return the highest value stored in the array
        double getHighest() const {
            double highest = nums[0];
            for (int i = 1; i < size; i++) {
                if (nums[i] > highest) {
                    highest = nums[i];
                }
            }
            return highest;
        }
        // member function to return the lowest value stored in the array
        double getLowest() const {
            double lowest = nums[0];
            for (int i = 1; i < size; i++) {
                if (nums[i] < lowest) {
                    lowest = nums[i];
                }
            }
            return lowest;
        }
        // member function to return the average of all the nums stored in the array
        double getAverage() const {
            double sum = 0.0;
            for (int i = 0; i < size; i++) {
                sum += nums[i];
            }
            return sum/size;
        }
};
int main() {
    // declare int variable
    int n;
    // prompt user to enter number of elements to dynamically allocate an array to hold that many numbers
    cout << "Enter an integer for the number of elements in an array: ";
    cin >> n;
    // create instance of FloatArray object
    FloatArray arr(n);
    // prompt the user to enter values into the array
    for (int i = 0; i < n; i++) {
        double value;
        cout << "Enter value for element " << i << ": ";
        cin >> value;
        arr.storeNum(i, value);
    }
    cout << endl;
    // print values stored in the array
    cout << "Elements in the array: " << endl;
    for (int i = 0; i < n; i++) {
        cout << "Element " << i << ": " << arr.getValue(i) << endl;
    }
    cout << endl;
    // print highest, lowest, and average value of the array by calling member functions
    cout << "Highest value: " << arr.getHighest() << endl;
    cout << "Lowest value : " << arr.getLowest() << endl;
    cout << "Average value: " << arr.getAverage() << endl;
    return 0;
}
