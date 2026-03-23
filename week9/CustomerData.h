// header file for CustomerData class
#ifndef CUSTOMERDATA_H
#define CUSTOMERDATA_H
// implementation file from PersonData class
#include "PersonData.h"
// define CustomerData class which inherits from the PersonData class
class CustomerData : public PersonData {
    private:
        int customerNumber;
        bool mailingList;
    public:
        // define default constructor
        CustomerData();
        // declare mutator functions
        void setCustomerNumber(int num);
        void setMailingList(bool mail);
        // declare accessor functions
        int getCustomerNumber() const;
        bool getMailingList() const;
};
#endif
