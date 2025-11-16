#include <iostream>
#include "UPIPayment.hpp"
using namespace std;

UPIPayment::UPIPayment(string id, double amount, string phoneNo) {
    this->id = id;
    this->amount = amount;
    this->phoneNo = phoneNo;
}

void UPIPayment::confirm() {
    cout << "UPI Payment confirmed. Amount: " << amount << endl;
}

void UPIPayment::display() {
    cout << "UPI Payment. ID: " << id << ", Amount: " << amount << ", Phone Number: " << phoneNo << endl;
}