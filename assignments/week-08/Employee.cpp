// implementation file for Employee class
#include "Employee.h"
using namespace std;
// default constructor initializing to empty quotes/zero
Employee::Employee() {
    name = "";
    employeeNumber = 0;
    hireDate = "";
}
// parameterized constructor initializing to provided values
Employee::Employee(string n, int num, string date) {
    name = n;
    employeeNumber = num;
    hireDate = date;
}
// define mutator functions
void Employee::setName(string n) {
    name = n;
}
void Employee::setEmployeeNumber(int num) {
    employeeNumber = num;
}
void Employee::setHireDate(string date) {
    hireDate = date;
}
// define accessor functions
string Employee::getName() const {
    return name;
}
int Employee::getEmployeeNumber() const {
    return employeeNumber;
}
string Employee::getHireDate() const {
    return hireDate;
}
