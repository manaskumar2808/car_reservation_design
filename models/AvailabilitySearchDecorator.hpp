#ifndef AVAILABILITY_SEARCH_HPP
#define AVAILABILITY_SEARCH_HPP

#include <vector>
#include "../interfaces/ISearch.hpp"
#include "../interfaces/ISearchDecorator.hpp"
#include "../models/Car.hpp"
using namespace std;

class AvailabilitySearchDecorator : public ISearchDecorator {
    bool isAvailable;
public:
    AvailabilitySearchDecorator(ISearch* inner, bool isAvailable);
    vector<Car*> filter();
};

#endif