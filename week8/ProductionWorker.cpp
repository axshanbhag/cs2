// implementation of ProductionWorker class
#include "ProductionWorker.h"
using namespace std;
// define default constructor
ProductionWorker::ProductionWorker() : Employee() {
    // default to day shift
    shift = 1;
    hourlyPayRate = 0.0;
}
// define parameterized constructor
ProductionWorker::ProductionWorker(string n, int num, string date, int sh, double rate) : Employee(n, num, date) {
    shift = sh;
    hourlyPayRate = rate;
}
// define mutator functions to set shift and hourly pay rate
void ProductionWorker::setShift(int sh) {
    shift = sh;
}
void ProductionWorker::setHourlyPayRate(double rate) {
    hourlyPayRate = rate;
}
// define accessor functions to get shift and hourly pay rate
int ProductionWorker::getShift() const {
    return shift;
}
double ProductionWorker::getHourlyPayRate() const {
    return hourlyPayRate;
}
