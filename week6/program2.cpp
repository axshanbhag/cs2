// preprocessor directives
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
// namespace shortcut
using namespace std;
// define Coin class
class Coin {
    private:
        string sideUp;  // holds "heads" or "tails"
    public:
        // define constructor
        Coin() {
            toss(); // call member function to set initial side
        }
        // member function to simulate tossing a coin
        void toss() {
            // chooses a random number of 0 or 1
            int side = rand() % 2;
            if (side == 0) {
                sideUp = "heads";
            } else {
                sideUp = "tails";
            }
        }
        // member function that returns the value of the sideUp member variable
        string getSideUp() const {
            return sideUp;
        }
};
int main() {
    // declare and initialize counting variables
    int heads = 0, tails = 0;
    // seed the random number generator
    srand(static_cast<unsigned int>(time(0)));
    // printing format
    cout << "Coin Toss Simulator" << endl;
    cout << "--------------------" << endl;
    cout << "The coin is created..." << endl;
    // create instance of Coin object
    Coin coin1;
    // print initial side facing up
    cout << "Initial side facing up: " << coin1.getSideUp() << endl;
    cout << "Tossing the coin 20 times..." << endl;
    // for loop that simulates tossing a coin 20 times
    for (int i = 1; i <= 20; i++) {
        // toss the coin by calling the member function
        coin1.toss();
        cout << "Toss " << i << ": " << coin1.getSideUp() << endl;
        if (coin1.getSideUp() == "heads") {
            heads++;
        } else {
            tails++;
        }
    }
    // print out final results
    cout << "--------------------" << endl;
    cout << "Results After 20 Tosses:" << endl;
    cout << "Heads: " << heads << endl;
    cout << "Tails: " << tails << endl;
    return 0;
}
