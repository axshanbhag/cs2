#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;
// Function prototype
int populationSize(int previousPopulation, double birthRate, double deathRate);

int main() {
    int startingSize, years;
    double birthRate, deathRate;

    // prompt for starting size of a population
    cout << "Enter the starting size of the population: ";
    cin >> startingSize;
    // input validation to not accept numbers less than 2
    while (startingSize < 2) {
        cout << "Starting size must be at least 2. Please re-enter the starting size of the population: ";
        cin >> startingSize;
    }
    // prompt for the annual birth rate
    cout << "Enter the annual birth rate (as a decimal): ";
    cin >> birthRate;
    // input validation to not accept negative numbers
    while (birthRate < 0) {
        cout << "Birth rate cannot be negative. Please re-enter the annual birth rate (as a decimal): ";
        cin >> birthRate;
    }
    // prompt for the annual death rate
    cout << "Enter the annual death rate (as a decimal): ";
    cin >> deathRate;
    // input validation to not accept negative numbers
    while (deathRate < 0) {
        cout << "Death rate cannot be negative. Please re-enter the annual death rate (as a decimal): ";
        cin >> deathRate;
    }
    // prompt for number of years to display
    cout << "Enter the number of years to display: ";
    cin >> years;
    // input validation to not accept numbers less than 1
    while (years < 1) {
        cout << "Years must be at least 1. Please re-enter the number of years: ";
        cin >> years;
    }

    // table header
    cout << endl;
    cout << "Year    Population" << endl;
    cout << "-------------------" << endl;
    // loop through each year
    int previousPopulation = startingSize;
    for (int i = 0; i < years; i++) {
        // calculate the population size for each year
        previousPopulation = populationSize(previousPopulation, birthRate, deathRate);
        cout << left << setw(8) << (i+1) << previousPopulation << endl;
    }
    return 0;
}

// function to calculate population for a single year
int populationSize(int previousPopulation, double birthRate, double deathRate) {
    // according to the formula
    double newPopulation = previousPopulation + (birthRate * previousPopulation) - (deathRate * previousPopulation);
    return static_cast<int>(newPopulation);
}
