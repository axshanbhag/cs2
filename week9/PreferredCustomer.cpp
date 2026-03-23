// implementation file for the PreferredCustomer class
#include "PreferredCustomer.h"
// initialize constructor
PreferredCustomer::PreferredCustomer() : CustomerData() {
    purchasesAmount = 0.0;
    discountLevel = 0.0;
}
// define member function to determine discount
void PreferredCustomer::updateDiscountLevel() {
    if (purchasesAmount >= 2000.0) {
        discountLevel = 0.10;
    } else if (purchasesAmount >= 1500.0) {
        discountLevel = 0.07;
    } else if (purchasesAmount >= 1000.0) {
        discountLevel = 0.06;
    } else if (purchasesAmount >= 500.0) {
        discountLevel = 0.05;
    } else {
        discountLevel = 0.00;
    }
}
// define member function to set purchase amount and discount level
void PreferredCustomer::setPurchasesAmount(double amount) {
    if (amount >= 0) {
        purchasesAmount = amount;
        updateDiscountLevel();
    }
}
// accessor functions
double PreferredCustomer::getPurchasesAmount() const {
    return purchasesAmount;
}
double PreferredCustomer::getDiscountLevel() const {
    return discountLevel;
}
