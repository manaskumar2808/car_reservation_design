#ifndef SEARCH_MANAGER_HPP
#define SEARCH_MANAGER_HPP

#include <vector>
#include "../enums/FilterOptionType.hpp"
using namespace std;

class ISearch;
class Car;

class SearchManager {
    vector<string> selectedFilterOptions, availableFilterOptions;
    ISearch* searchDecorator;
    static SearchManager* instance;

    SearchManager();
public:

    static SearchManager* getInstance();
    void addFilterOption(FilterOptionType filterOptionType, string param1, string param2 = "");
    vector<string> getSelectedFilterOptions();
    vector<string> getAvailableFilterOptions();
    void clearSelectedFilterOptions();
    vector<Car*> filter();
};

#endif