// implementation file for PersonData class
#include "PersonData.h"
using namespace std;
// define default constructor to initialize string variables to empty strings
PersonData::PersonData() {
    lastName = "";
    firstName = "";
    address = "";
    city = "";
    state = "";
    zip = "";
    phone = "";
}
// define mutators to set member variables
void PersonData::setLastName(string l) { 
    lastName = l; 
}
void PersonData::setFirstName(string f) { 
    firstName = f; 
}
void PersonData::setAddress(string a) { 
    address = a; 
}
void PersonData::setCity(string c) { 
    city = c; 
}
void PersonData::setState(string s) { 
    state = s; 
}
void PersonData::setZip(string z) { 
    zip = z; 
}
void PersonData::setPhone(string p) { 
    phone = p; 
}
// Accessors to retrieve member variables
string PersonData::getLastName() const { 
    return lastName; 
}
string PersonData::getFirstName() const { 
    return firstName; 
}
string PersonData::getAddress() const { 
    return address; 
}
string PersonData::getCity() const { 
    return city; 
}
string PersonData::getState() const { 
    return state; 
}
string PersonData::getZip() const { 
    return zip; 
}
string PersonData::getPhone() const { 
    return phone; 
}
