// header file for PreferredCustomer class
#ifndef PREFERREDCUSTOMER_H
#define PREFERREDCUSTOMER_H
// reference file of CustomerData class
#include "CustomerData.h"
// declare PreferredCustomer class that inherits from CustomerData
class PreferredCustomer : public CustomerData {
    private:
        double purchasesAmount;
        double discountLevel;
        void updateDiscountLevel();
    public:
        // default constructor
        PreferredCustomer();
        // mutator function
        void setPurchasesAmount(double amount);
        // accessor functions
        double getPurchasesAmount() const;
        double getDiscountLevel() const;
};
#endif
