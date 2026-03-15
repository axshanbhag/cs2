// header file for ProductionWorker class
#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H
#include "Employee.h"
using namespace std;
// define ProductionWorker, child class bc derived from Employee class
class ProductionWorker : public Employee {
    private:
        int shift;
        double hourlyPayRate;
    public:
        // default constructor
        ProductionWorker();
        // parameterized constructor
        ProductionWorker(string n, int num, string date, int sh, double rate);
        // mutator functions
        void setShift(int sh);
        void setHourlyPayRate(double rate);
        // accessor functions
        int getShift() const;
        double getHourlyPayRate() const;
};
#endif
