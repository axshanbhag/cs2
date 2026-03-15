// header file for Employee class
#ifndef EMPLOYEE_H
#define EMPLOYEE_H
// preprocessor directive
#include <string>
using namespace std;
// define Employee class
class Employee {
    private:
        string name, hireDate;
        int employeeNumber;
    public:
        // default constructor
        Employee();
        // parameterized constructor
        Employee(string n, int num, string date);
        // mutator functions to set the values for name, hireDate, and employeeNumber
        void setName(string n);
        void setEmployeeNumber(int num);
        void setHireDate(string date);
        // accessor functions to get the values for name, hireDate, and employeeNumber
        string getName() const;
        int getEmployeeNumber() const;
        string getHireDate() const;
};
#endif
