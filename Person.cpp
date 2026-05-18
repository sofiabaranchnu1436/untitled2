#include "Person.h"
#include <iostream>
#include <ostream>

Person::Person(std::string n):name(n) {
    std::cout << "Person constructor: " << name << std::endl;
}

Person::~Person() {
    std::cout << "Person destructor: " << name << std::endl;
}
void Person::display() const {
    std::cout << "Person: " << name << std::endl;
}