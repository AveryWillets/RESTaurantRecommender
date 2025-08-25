#include "App.h"
#include "GeoHandler.h"
#include "config.h"
#include <iostream>
#include <vector>
#include <limits>

// Starting main app
void App::run() {
    // Initializing zip code and keyword
    std::string zip, keyword;
    // Opening menu
    std::cout << "--- C++ Restaurant Recommender ---\n";
    std::cout << "Enter your ZIP code: ";
    // Taking user input
    std::cin >> zip;
    // Taking in keyword
    std::cout << "Enter keyword (e.g. sushi, pizza): ";
    std::cin >> keyword;

    try {
        // Initializing geohandler object with api key
        GeoHandler geo(GEOAPIFY_API_KEY);
        // Getting coord from zip using geohandler function
        auto coords = geo.getCoordinates(zip);
        // Getting restaurants using geohandler function with coords
        auto restaurants = geo.getRestaurants(coords.first, coords.second, keyword);

        // Printing results
        std::cout << "\nTop 5 Restaurants:\n";
        // Iterating through restaurants
        for (auto r : restaurants) {
            // Putting restaurant data into custom printing function using pointer
            r->printDetails();
            std::cout << "-------------------\n";
        }

        // Free memory
        for (auto r : restaurants) delete r;
    }
    // Exception handling for if there is no api key accessible
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
    }
}