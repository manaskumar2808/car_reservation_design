#include "AvailabilitySearchDecorator.hpp"
#include "../interfaces/ISearchDecorator.hpp"
#include "../models/Car.hpp"
#include "../singletons/CarManager.hpp"
#include "../enums/Status.hpp"

AvailabilitySearchDecorator::AvailabilitySearchDecorator(ISearch* inner, bool isAvailable): ISearchDecorator(inner) {
    this->isAvailable = isAvailable;
}

vector<Car*> AvailabilitySearchDecorator::filter() {
    vector<Car*> cars = inner->filter();
    vector<Car*> filteredCars;
    for (Car* car : cars) {
        if(isAvailable) {
            if(car->getStatus() == Status::AVAILABLE)
                filteredCars.push_back(car);
        } else {
            if(car->getStatus() == Status::RESERVED)
                filteredCars.push_back(car);
        }
    }
    return filteredCars;
}