#include "SearchManager.hpp"
#include "../interfaces/ISearchDecorator.hpp"
#include "../models/AllSearch.hpp"
#include "../models/CarTypeSearchDecorator.hpp"
#include "../models/PriceRangeSearchDecorator.hpp"
#include "../models/AvailabilitySearchDecorator.hpp"

SearchManager* SearchManager::instance = nullptr;

SearchManager::SearchManager() {
    searchDecorator = new AllSearch();
}

SearchManager* SearchManager::getInstance() {
    if (instance == nullptr)
        instance = new SearchManager();
    return instance;
}

vector<string> SearchManager::getSelectedFilterOptions() {
    return selectedFilterOptions;
}

vector<string> SearchManager::getAvailableFilterOptions() {
    return availableFilterOptions;
}

void SearchManager::addFilterOption(FilterOptionType filterOptionType, string param1, string param2) {
    switch (filterOptionType) {
        case FilterOptionType::CAR_TYPE: {
            CarType carType = (CarType) stoi(param1);
            searchDecorator = new CarTypeSearchDecorator(searchDecorator, carType);
            selectedFilterOptions.push_back("Car Type");
            break;
        }
        case FilterOptionType::PRICE_RANGE: {
            double minPrice = stod(param1);
            double maxPrice = stod(param2);
            searchDecorator = new PriceRangeSearchDecorator(searchDecorator, minPrice, maxPrice);
            selectedFilterOptions.push_back("Price Range");
            break;
        }
        case FilterOptionType::AVAILABILITY: {
            bool isAvailable = (bool) stoi(param1);
            searchDecorator = new AvailabilitySearchDecorator(searchDecorator, isAvailable);
            selectedFilterOptions.push_back("Availability");
            break;
        }
        default: {
            searchDecorator = new AllSearch();
            break;
        }
    }
}

void SearchManager::clearSelectedFilterOptions() {
    selectedFilterOptions.clear();
    delete searchDecorator;
    searchDecorator = new AllSearch();
}

vector<Car*> SearchManager::filter() {
    return searchDecorator->filter();
}