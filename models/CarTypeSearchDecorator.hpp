#ifndef CAR_TYPE_SEARCH_DECORATOR_HPP
#define CAR_TYPE_SEARCH_DECORATOR_HPP

#include <vector>
#include "../interfaces/ISearchDecorator.hpp"
#include "../enums/CarType.hpp"
using namespace std;

class CarTypeSearchDecorator: public ISearchDecorator {
    CarType carType;
    
public:
    CarTypeSearchDecorator(ISearch* inner, CarType carType);
    vector<Car*> filter();
};


#endif