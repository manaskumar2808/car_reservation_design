#include <iostream>
#include "./singletons/CarManager.hpp"
#include "./singletons/ReservationManager.hpp"
#include "./singletons/SearchManager.hpp"
#include "./models/Car.hpp"
#include "./models/User.hpp"
#include "./enums/CarType.hpp"
#include "./models/UPIPayment.hpp"
#include "./models/CardPayment.hpp"
#include "./models/Reservation.hpp"
using namespace std;

int main() {
    CarManager* carManager = CarManager::getInstance();
    ReservationManager* reservationManager = ReservationManager::getInstance();
    SearchManager* searchManager = SearchManager::getInstance();

    Car* nissan = new Car("Nissan", "S10", CarType::SEDAN, "2010", "T6 9878", 30.0, Status::AVAILABLE);
    Car* bmw = new Car("BMW", "B9", CarType::SUV, "2014", "S008 1111", 60.0, Status::AVAILABLE);
    Car* hyundai = new Car("Hyundai", "i10", CarType::HATCHBACK, "2012", "HR26 9810", 20.0, Status::AVAILABLE);
    Car* chevrolet = new Car("Chevrolet", "A4", CarType::SEDAN, "2008", "T9 3220", 40.0, Status::AVAILABLE);
    Car* audi = new Car("Audi", "A8", CarType::SEDAN, "2016", "T1 1234", 50.0, Status::AVAILABLE);

    User* john = new User("John", "1234567890", "ABC123");
    User* mark = new User("Mark", "9876543210", "XYZ789");
    User* jane = new User("Jane", "5555555555", "DEF456");

    carManager->addCar(nissan);
    carManager->addCar(bmw);
    carManager->addCar(hyundai);
    carManager->addCar(chevrolet);
    carManager->addCar(audi);

    Reservation* johnReservation = reservationManager->createReservation(nissan, john, "2023-06-01", "2023-06-10");
    johnReservation->setPayment(new UPIPayment("payment_1", johnReservation->calculateCost(), "1234567890"));

    Reservation* markReservation = reservationManager->createReservation(bmw, mark, "2023-06-05", "2023-06-15");
    markReservation->setPayment(new CardPayment("payment_2", markReservation->calculateCost(), "1121 3471 4588 2341", "123", "06/24"));

    Reservation* janeReservation = reservationManager->createReservation(hyundai, jane, "2023-06-10", "2023-06-20");
    janeReservation->setPayment(new UPIPayment("payment_3", 300.0, "5555555555"));

    reservationManager->displayAllReservations();

    reservationManager->deleteReservation(janeReservation->getId());
    reservationManager->updateReservation(markReservation->getId(), chevrolet, "2023-06-06", "2023-06-16");    
    markReservation->setPayment(new CardPayment("payment_4", markReservation->calculateCost(), "1121 3471 4588 2341", "123", "06/24"));

    reservationManager->displayAllReservations();

    searchManager->addFilterOption(FilterOptionType::CAR_TYPE, "0");
    searchManager->addFilterOption(FilterOptionType::PRICE_RANGE, "0.0", "60.0");
    searchManager->addFilterOption(FilterOptionType::AVAILABILITY, "0");

    vector<Car*> filteredCars = searchManager->filter();

    cout << endl << "Filtered Cars:" << endl;
    for (Car* car : filteredCars) {
        car->display();
    }

    return 0;
}