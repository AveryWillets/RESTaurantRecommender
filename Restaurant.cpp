#include "Restaurant.h"
#include <iostream>

Restaurant::Restaurant(std::string n, std::string a, std::string p, std::string w)
    : name(n), address(a), phone(p), website(w) {}

void Restaurant::printDetails() const {
    std::cout << "Name: " << name << "\n"
              << "Address: " << address << "\n"
              << "Phone: " << phone << "\n"
              << "Website: " << website << "\n";
}