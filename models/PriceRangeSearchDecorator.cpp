#include "PriceRangeSearchDecorator.hpp"
#include "../interfaces/ISearchDecorator.hpp"
#include "../enums/CarType.hpp"
#include "../singletons/CarManager.hpp"
#include "../models/Car.hpp"

PriceRangeSearchDecorator::PriceRangeSearchDecorator(ISearch* inner, double minPrice, double maxPrice): ISearchDecorator(inner) {
    this->minPrice = minPrice;
    this->maxPrice = maxPrice;
}

vector<Car*> PriceRangeSearchDecorator::filter() {
    vector<Car*> cars = inner->filter();
    vector<Car*> filteredCars;
    for (Car* car : cars) {
        if (car->getRentalPricePerDay() <= maxPrice && car->getRentalPricePerDay() >= minPrice)
            filteredCars.push_back(car);
    }
    return filteredCars;
}