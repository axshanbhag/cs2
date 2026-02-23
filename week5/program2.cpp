// preprocessor directives
#include <iostream>
#include <string>
// namespace shortcut
using namespace std;
// define Car class
class Car {
    Car(); // create constructor
    private:
        // member variables
        int yearModel;
        string make;
        int speed; 
    public:
        // define constructor
        Car(int year, string mk) {
            yearModel = year;
            make = mk;
            speed = 0;
        }
        // function to store yearModel
        int getYearModel() const {
            return yearModel;
        }
        // function to store make
        string getMake() const {
            return make;
        }
        // function to store speed
        int getSpeed() const {
            return speed;
        }
        // accelerate function increases speed by 5
        void accelerate() {
            speed += 5;
        }
        // brake function subtracts 5 from speed
        void brake() {
            speed -= 5;
            // prevent speed from becoming negative
            if (speed < 0)
                speed = 0;
        }
};
int main() {
    // create instance of Car object
    Car aCar(2014, "Nissain Rogue");
    cout << "Initial speed: " << aCar.getSpeed() << endl;
    cout << "Accelerating: " << endl;
    // call accelerate 5 times
    for (int i = 0; i < 5; i++) {
        aCar.accelerate();
        cout << "Current speed: " << aCar.getSpeed() << " mph" << endl;
    }
    cout << "Breaking: " << endl;
    // call brake 5 times
    for (int i = 0; i < 5; i++) {
        aCar.brake();
        cout << "Current speed: " << aCar.getSpeed() << " mph" << endl;
    }
    return 0;
}
