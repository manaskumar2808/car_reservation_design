#ifndef USER_HPP
#define USER_HPP

#include <string>
using namespace std;

class User {
    string name;
    string contactNo;
    string licenseNo;

public:
    User(string name, string contactNo, string licenseNo);
    string getName();
    string getContactNo();
    string getLicenseNo();
};

#endif