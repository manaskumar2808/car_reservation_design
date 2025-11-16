#ifndef PRICE_RANGE_SEARCH_DECORATOR_HPP
#define PRICE_RANGE_SEARCH_DECORATOR_HPP

#include <vector>
#include "../interfaces/ISearchDecorator.hpp"
using namespace std;

class PriceRangeSearchDecorator : public ISearchDecorator {
    double minPrice, maxPrice;

public:
    PriceRangeSearchDecorator(ISearch* inner, double minPrice, double maxPrice);
    vector<Car*> filter();
};

#endif