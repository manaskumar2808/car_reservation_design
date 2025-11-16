#include <iostream>
#include "CardPayment.hpp"
using namespace std;

CardPayment::CardPayment(string id, double amount, string cardNo, string cvv, string expiryDate) {
    this->id = id;
    this->amount = amount;
    this->cardNo = cardNo;
    this->cvv = cvv;
    this->expiryDate = expiryDate;
}

void CardPayment::confirm() {
    cout << "Card Payment confirmed. Amount: " << amount << endl;
}

void CardPayment::display() {
    cout << "Card Payment. ID: " << id << ", Amount: " << amount << ", Card Number: " << cardNo << ", Cvv: " << cvv << ", Expiry Date: " << expiryDate << endl;
}