#include <iostream>
#include <ctime>
#include "Reservation.hpp"
#include "User.hpp"
#include "Car.hpp"
#include "../interfaces/IPayment.hpp"
using namespace std;

Reservation::Reservation(string id, User* customer, Car* car, string startDate, string endDate) {
    this->id = id;
    this->customer = customer;
    this->car = car;
    this->startDate = startDate;
    this->endDate = endDate;
}

void Reservation::display() {
    cout << "Reservation ID: " << id << ", Customer: " << customer->getName() << ", Car: " << car->getMake() << " " << car->getModel() << ", Start Date: " << startDate << ", End Date: " << endDate << " ";
    if(payment)
        payment->display();
}

double Reservation::calculateCost() {
    tm start = {0}, end = {0};

    start.tm_year = stoi(startDate.substr(0, 4)) - 1900;
    start.tm_mon  = stoi(startDate.substr(5, 2)) - 1;
    start.tm_mday = stoi(startDate.substr(8, 2));

    end.tm_year = stoi(endDate.substr(0, 4)) - 1900;
    end.tm_mon  = stoi(endDate.substr(5, 2)) - 1;
    end.tm_mday = stoi(endDate.substr(8, 2));

    time_t startTime = mktime(&start);
    time_t endTime = mktime(&end);

    double diff = difftime(endTime, startTime) / (60 * 60 * 24);
    double cost = diff * car->getRentalPricePerDay();
    return cost;
}

Car* Reservation::getCar() {
    return car;
}

void Reservation::setCar(Car* car) {
    this->car = car;
}

void Reservation::setPayment(IPayment* payment) {
    this->payment = payment;
}

void Reservation::setStartDate(string startDate) {
    this->startDate = startDate;
}

void Reservation::setEndDate(string endDate) {
    this->endDate = endDate;
}

string Reservation::getId() {
    return id;
}