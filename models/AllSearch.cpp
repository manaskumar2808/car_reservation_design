#include "AllSearch.hpp"
#include "../interfaces/ISearchDecorator.hpp"
#include "../models/Car.hpp"
#include "../singletons/CarManager.hpp"

AllSearch::AllSearch() {}

vector<Car*> AllSearch::filter() {
    vector<Car*> cars = CarManager::getInstance()->getCars();
    return cars;
}