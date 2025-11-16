#ifndef ALL_SEARCH_HPP
#define ALL_SEARCH_HPP

#include <vector>
#include "../interfaces/ISearch.hpp"
#include "../models/Car.hpp"
using namespace std;

class AllSearch : public ISearch {
public:
    AllSearch();
    vector<Car*> filter();
};

#endif