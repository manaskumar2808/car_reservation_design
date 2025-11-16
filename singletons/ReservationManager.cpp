#include <iostream>
#include "ReservationManager.hpp"
#include "../models/Reservation.hpp"
#include "../models/Car.hpp"
#include "../models/User.hpp"
#include "../interfaces/IPayment.hpp"
using namespace std;

ReservationManager* ReservationManager::instance = nullptr;

ReservationManager* ReservationManager::getInstance() {
    if (instance == nullptr)
        instance = new ReservationManager();
    return instance;
}

ReservationManager::ReservationManager() {}

Reservation* ReservationManager::createReservation(Car* car, User* customer, string startDate, string endDate) {
    string id = "reservation_" + to_string(reservationId++);
    Reservation* reservation = new Reservation(id, customer, car, startDate, endDate);
    car->setStatus(Status::RESERVED);
    reservations.push_back(reservation);
    return reservation;
}

void ReservationManager::updateReservation(string id, Car* car, string startDate, string endDate) {
    for (Reservation* reservation : reservations) {
        if (reservation->getId() == id) {
            reservation->getCar()->setStatus(Status::AVAILABLE);
            reservation->setCar(car);
            car->setStatus(Status::RESERVED);
            reservation->setStartDate(startDate);
            reservation->setEndDate(endDate);
            break;
        }
    }
}

void ReservationManager::deleteReservation(string id) {
    for (int i = 0; i < reservations.size(); i++) {
        if (reservations[i]->getId() == id) {
            reservations[i]->getCar()->setStatus(Status::AVAILABLE);
            reservations.erase(reservations.begin() + i);
            break;
        }
    }
}

Reservation* ReservationManager::getReservation(string id) {
    for (Reservation* reservation : reservations) {
        if (reservation->getId() == id)
            return reservation;
    }
    return nullptr;
}

void ReservationManager::displayAllReservations() {
    cout << endl << "Reservations: " << endl;
    for (Reservation* reservation : reservations) {
        reservation->display();
    }
}