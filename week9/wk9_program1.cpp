// preprocessor directives
#include <iostream>
#include <string>
// implementation file from CustomerData class
#include "CustomerData.h"
using namespace std;
int main() {
    CustomerData customer;
    string stringInfo;
    int intInfo;
    int mail;
    cout << "Customer Information Entry" << endl;
    // prompt user to input information and store in respective variables using member functions
    cout << "Enter customer's first name: ";
    getline(cin, stringInfo);
    customer.setFirstName(stringInfo);
    cout << "Enter customer's last name: ";
    getline(cin, stringInfo);
    customer.setLastName(stringInfo);
    cout << "Enter street address: ";
    getline(cin, stringInfo);
    customer.setAddress(stringInfo);
    cout << "Enter city: ";
    getline(cin, stringInfo);
    customer.setCity(stringInfo);
    cout << "Enter state (ex: CA): ";
    getline(cin, stringInfo);
    customer.setState(stringInfo);
    cout << "Enter ZIP code: ";
    getline(cin, stringInfo);
    customer.setZip(stringInfo);
    cout << "Enter phone number: ";
    getline(cin, stringInfo);
    customer.setPhone(stringInfo);
    cout << "Enter customer number: ";
    cin >> intInfo;
    customer.setCustomerNumber(intInfo);
    // prompt user to ask if they would like to join the mailing list
    cout << "Would the customer like to join the mailing list? (1 = Yes, 0 = No): ";
    cin >> mail;
    // convert integer input to a boolean
    if (mail == 1) {
        customer.setMailingList(true);
    } else {
        customer.setMailingList(false);
    }
    cout << endl;
    // display customer record
    cout << "----- Customer Record -----" << endl;
    cout << "Customer Number: " << customer.getCustomerNumber() << endl;
    cout << "Name: " << customer.getFirstName() << " " << customer.getLastName() << endl;
    cout << "Address: " << customer.getAddress() << endl;
    cout << "City: " << customer.getCity() << endl;
    cout << "State: " << customer.getState() << endl;
    cout << "ZIP Code: " << customer.getZip() << endl;
    cout << "Phone: " << customer.getPhone() << endl;
    cout << "Mailing List Status: ";
    if (customer.getMailingList()) {
        cout << "Subscribed";
    } else {
        cout << "Not Subscribed";
    }
    return 0;
}
