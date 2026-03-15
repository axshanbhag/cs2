// implementation file of ShiftSupervisor class
#include "ShiftSupervisor.h"
using namespace std;
// define default constructor
ShiftSupervisor::ShiftSupervisor() : Employee() {
    annualSalary = 0.0;
    annualBonus = 0.0;
}
// define parameterized constructor
ShiftSupervisor::ShiftSupervisor(string n, int num, string date, double salary, double bonus) : Employee(n, num, date) {
    annualSalary = salary;
    annualBonus = bonus;
}
// define mutator functions
void ShiftSupervisor::setAnnualSalary(double salary) {
    annualSalary = salary;
}
void ShiftSupervisor::setAnnualBonus(double bonus) {
    annualBonus = bonus;
}
// define accessor functions
double ShiftSupervisor::getAnnualSalary() const {
    return annualSalary;
}
double ShiftSupervisor::getAnnualBonus() const {
    return annualBonus;
}
