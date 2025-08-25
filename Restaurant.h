#ifndef RESTAURANT_H
#define RESTAURANT_H

#include <string>

class Restaurant {
protected:
    std::string name, address, phone, website;
public:
    Restaurant(std::string n, std::string a, std::string p, std::string w);
    virtual void printDetails() const;
    virtual ~Restaurant() = default;
};

#endif