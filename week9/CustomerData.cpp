// implementation file for the CustomerData class
#include "CustomerData.h"
// define default constructor
CustomerData::CustomerData() : PersonData() {
    customerNumber = 0;
    mailingList = false;
}
// define member functions
void CustomerData::setCustomerNumber(int num) {
    customerNumber = num;
}
void CustomerData::setMailingList(bool mail) {
    mailingList = mail;
}
// define accessor functions
int CustomerData::getCustomerNumber() const {
    return customerNumber;
}
bool CustomerData::getMailingList() const {
    return mailingList;
}
