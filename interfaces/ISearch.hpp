#ifndef ISEARCH_HPP
#define ISEARCH_HPP

#include <vector>
using namespace std;

class Car;

class ISearch {
    public:
        virtual vector<Car*> filter() = 0;
        ~ISearch() = default;
};

#endif