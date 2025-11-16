#include "CarManager.hpp"
#include "../models/Car.hpp"

CarManager* CarManager::instance = nullptr;

CarManager::CarManager() {}

CarManager* CarManager::getInstance() {
    if (instance == nullptr)
        instance = new CarManager();
    return instance;
}

void CarManager::addCar(Car* car) {
    cars.push_back(car);
}

vector<Car*> CarManager::getCars() {
    return cars;
}