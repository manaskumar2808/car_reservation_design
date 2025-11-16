#ifndef UPI_PAYMENT_HPP
#define UPI_PAYMENT_HPP

#include <string>
#include "../interfaces/IPayment.hpp"
using namespace std;

class UPIPayment : public IPayment {
    string phoneNo;
public:
    UPIPayment(string id, double amount, string phoneNo);
    void confirm() override;
    void display() override;
};

#endif