// header file for the PersonData class
#ifndef PERSONDATA_H
#define PERSONDATA_H
#include <string>
using namespace std;
// define PersonData class
class PersonData {
    // define private string members
    private:
        string lastName;
        string firstName;
        string address;
        string city;
        string state;
        string zip;
        string phone;
    public:
        // default constructor
        PersonData();
        // define mutator functions
        void setLastName(string l);
        void setFirstName(string f);
        void setAddress(string a);
        void setCity(string c);
        void setState(string s);
        void setZip(string z);
        void setPhone(string p);
        // define accessor functions
        string getLastName() const;
        string getFirstName() const;
        string getAddress() const;
        string getCity() const;
        string getState() const;
        string getZip() const;
        string getPhone() const;
};
#endif
