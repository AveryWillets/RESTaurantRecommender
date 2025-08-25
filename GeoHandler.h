#ifndef GEO_HANDLER_H
#define GEO_HANDLER_H

#include <string>
#include <vector>
#include <utility>
#include "Restaurant.h"

// Geohandler class for encoding zip into lat/long
class GeoHandler {
private:
    std::string apiKey;
public:
    // Constructor
    GeoHandler(const std::string& key);
    // Lat/long from zip
    std::pair<double, double> getCoordinates(const std::string& zip);
    // Get restaurants from lat/long and keyword
    std::vector<Restaurant*> getRestaurants(double lat, double lon, const std::string& keyword);
};

#endif