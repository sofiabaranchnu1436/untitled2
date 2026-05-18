#include "PremiumReader.h"
#include <iostream>

PremiumReader::PremiumReader(std::string name, std::string numbercard, int points)
    : Reader(name, numbercard), bonusPoints(points) {
    std::cout << "PremiumReader constructor called for " << name << std::endl;
}

PremiumReader::~PremiumReader() {
    std::cout << "PremiumReader destructor called for " << name << std::endl;
}

void PremiumReader::display() const {
    std::cout << "Premium ";
    Reader::display();
    std::cout << "Bonus Points: " << bonusPoints << std::endl;
}

std::string PremiumReader::getInfo() const {
    return "PremiumReader[" + name + ", bonus=" + std::to_string(bonusPoints) + "]";
}