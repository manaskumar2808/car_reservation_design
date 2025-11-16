#ifndef CAR_HPP
#define CAR_HPP

#include <string>
#include "../enums/CarType.hpp"
#include "../enums/Status.hpp"
using namespace std;

class Car {
    string make;
    string model;
    CarType type;
    string year;
    string licensePlate;
    double rentalPricePerDay;
    Status status;

public:
    Car(string make, string model, CarType type, string year, string licensePlate, double rentalPricePerDay, Status status);
    string getMake();
    string getModel();
    CarType getType();
    string getYear();
    string getLicensePlate();
    double getRentalPricePerDay();
    Status getStatus();
    void setStatus(Status status);
    void display();
};

#endif