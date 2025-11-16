#include "CarTypeSearchDecorator.hpp"
#include "../interfaces/ISearchDecorator.hpp"
#include "../models/Car.hpp"
#include "../singletons/CarManager.hpp"

CarTypeSearchDecorator::CarTypeSearchDecorator(ISearch* inner, CarType carType): ISearchDecorator(inner) {
    this->carType = carType;
}

vector<Car*> CarTypeSearchDecorator::filter() {
    vector<Car*> cars = inner->filter();
    vector<Car*> filteredCars;
    for (Car* car : cars) {
        if (car->getType() == this->carType)
            filteredCars.push_back(car);
    }
    return filteredCars;
}