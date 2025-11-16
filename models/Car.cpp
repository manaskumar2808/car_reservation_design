#include <iostream>
#include "Car.hpp"
using namespace std;

Car::Car(string make, string model, CarType type, string year, string licensePlate, double rentalPricePerDay, Status status) {
    this->make = make;
    this->model = model;
    this->type = type;
    this->year = year;
    this->licensePlate = licensePlate;
    this->rentalPricePerDay = rentalPricePerDay;
    this->status = status;
}

string Car::getMake() {
    return this->make;
}

string Car::getModel() {
    return this->model;
}

CarType Car::getType() {
    return this->type;
}

string Car::getYear() {
    return this->year;
}

string Car::getLicensePlate() {
    return this->licensePlate;
}

double Car::getRentalPricePerDay() {
    return this->rentalPricePerDay;
}

Status Car::getStatus() {
    return this->status;
}

void Car::setStatus(Status status) {
    this->status = status;
}

void Car::display() {
    string typeStr = "", statusStr = "";
    switch((int)type) {
        case 0:
            typeStr = "Sedan";
            break;
        case 1:
            typeStr = "Hatchback";
            break;
        case 2:
            typeStr = "SUV";
            break;
        case 3:
            typeStr = "Jeep";
            break;
        default:
            typeStr = "Unknown";
            break;
    }
    switch((int)status) {
        case 0:
            statusStr = "Available";
            break;
        case 1:
            statusStr = "Reserved";
            break;
        default:
            statusStr = "Unknown";
            break;
    }

    cout << "Make: " << make << ", Model: " << model << ", Type: " << typeStr << ", Year: " << year << ", Registration Number: " << licensePlate << ", Daily Rate: " << rentalPricePerDay << ", Status: " << statusStr << endl;
}