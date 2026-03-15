// header file for ShiftSupervisor class
#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H
#include "Employee.h"
using namespace std;
// define ShiftSupervisor, child class bc derived from Employee class
class ShiftSupervisor : public Employee {
    private:
        double annualSalary;
        double annualBonus;
    public:
        // default constructor
        ShiftSupervisor();
        // parameterized constructor
        ShiftSupervisor(string n, int num, string date, double salary, double bonus);
        // mutator functions
        void setAnnualSalary(double salary);
        void setAnnualBonus(double bonus);
        // accessor functions
        double getAnnualSalary() const;
        double getAnnualBonus() const;
};
#endif
