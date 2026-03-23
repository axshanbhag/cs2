// preprocessor directives
#include <iostream>
#include <string>
#include <iomanip>
// implementation file from PreferredCustomer class
#include "PreferredCustomer.h"
using namespace std;
int main() {
    PreferredCustomer Customer;
    string stringInfo;
    int intInfo;
    double doubleInfo;
    cout << "Preferred Customer Information Entry" << endl;
    // prompt user to input information and store in respective variables using member functions
    cout << "Enter customer's first name: ";
    getline(cin, stringInfo);
    Customer.setFirstName(stringInfo);
    cout << "Enter customer's last name: ";
    getline(cin, stringInfo);
    Customer.setLastName(stringInfo);
    cout << "Enter street address: ";
    getline(cin, stringInfo);
    Customer.setAddress(stringInfo);
    cout << "Enter city: ";
    getline(cin, stringInfo);
    Customer.setCity(stringInfo);
    cout << "Enter state (Ex: CA): ";
    getline(cin, stringInfo);
    Customer.setState(stringInfo);
    cout << "Enter ZIP code: ";
    getline(cin, stringInfo);
    Customer.setZip(stringInfo);
    cout << "Enter phone number: ";
    getline(cin, stringInfo);
    Customer.setPhone(stringInfo);
    cout << "Enter customer number: ";
    cin >> intInfo;
    Customer.setCustomerNumber(intInfo);
    cout << "Enter the customer's total purchase amount: ";
    cin >> doubleInfo;
    Customer.setPurchasesAmount(doubleInfo);
    cout << endl;
    // display customer record
    cout << "----- Preferred Customer Record -----" << endl;
    cout << "Customer Number: " << Customer.getCustomerNumber() << endl;
    cout << "Name: " << Customer.getFirstName() << " " << Customer.getLastName() << endl;
    cout << "Address: " << Customer.getAddress() << endl;
    cout << "City: " << Customer.getCity() << endl;
    cout << "State: " << Customer.getState() << endl;
    cout << "ZIP Code: " << Customer.getZip() << endl;
    cout << "Phone: " << Customer.getPhone() << endl;
    cout << "Total Purchases: $" << fixed << setprecision(2) << Customer.getPurchasesAmount() << endl;    
    cout << "Discount Level: " << setprecision(0) << (Customer.getDiscountLevel() * 100) << "%" << endl;
    return 0;
}
