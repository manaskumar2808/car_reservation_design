#ifndef CARD_PAYMENT_HPP
#define CARD_PAYMENT_HPP

#include <string>
#include "../interfaces/IPayment.hpp"
using namespace std;

class CardPayment : public IPayment {
    private:
        string id;
        double amount;
        string cardNo;
        string cvv;
        string expiryDate;
    public:
        CardPayment(string id, double amount, string cardNo, string cvv, string expiryDate);
        void confirm() override;
        void display() override;
};

#endif