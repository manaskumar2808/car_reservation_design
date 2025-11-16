#ifndef RESERVATION_MANAGER_HPP
#define RESERVATION_MANAGER_HPP

#include <vector>
using namespace std;

class Reservation;
class Car;
class User;
class IPayment;

class ReservationManager {
    vector<Reservation*> reservations;
    static ReservationManager* instance;

    int reservationId;

    ReservationManager();

public:
    static ReservationManager* getInstance();
    Reservation* createReservation(Car* car, User* customer, string startDate, string endDate);
    void updateReservation(string id, Car* car, string startDate, string endDate);
    void deleteReservation(string id);
    Reservation* getReservation(string id);
    void displayAllReservations();
};

#endif