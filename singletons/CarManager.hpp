#ifndef CAR_MANAGER_HPP
#define CAR_MANAGER_HPP

#include <vector>
using namespace std;

class Car;

class CarManager {
    vector<Car*> cars;
    static CarManager* instance;

    CarManager();
public:

    static CarManager* getInstance();
    void addCar(Car* car);
    vector<Car*> getCars();
};

#endif