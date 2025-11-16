#ifndef IPAYMENT_HPP
#define IPAYMENT_HPP

#include <string>
using namespace std;

class IPayment {
protected:
    string id;
    double amount;

public:
    virtual void confirm() = 0;
    virtual void display() = 0;
};

#endif