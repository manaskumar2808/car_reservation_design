#ifndef ISEARCH_DECORATOR
#define ISEARCH_DECORATOR

#include "ISearch.hpp"

class ISearchDecorator: public ISearch {
protected:
    ISearch* inner;

public:
    ISearchDecorator(ISearch* inner): inner(inner) {}
    virtual vector<Car*> filter() = 0;
    ~ISearchDecorator() = default;
};

#endif