#ifndef RESERVATION_HPP
#define RESERVATION_HPP

#include <string>
using namespace std;

class User;
class Car;
class IPayment;

class Reservation {
    string id;
    User* customer;
    Car* car;
    string startDate;
    string endDate;
    IPayment* payment;

public:
    Reservation(string id, User* customer, Car* car, string startDate, string endDate);
    void display();
    double calculateCost();
    string getId();
    Car* getCar();
    void setCar(Car* car);
    void setPayment(IPayment* payment);
    void setStartDate(string startDate);
    void setEndDate(string endDate);
};

#endif