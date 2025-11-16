#include "User.hpp"

User::User(string name, string contactNo, string licenseNo) {
    this->name = name;
    this->contactNo = contactNo;
    this->licenseNo = licenseNo;
}

string User::getName() {
    return this->name;
}

string User::getContactNo() {
    return this->contactNo;
}

string User::getLicenseNo() {
    return this->licenseNo;
}