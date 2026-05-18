
#include "Reader.h"
#include <iostream>

Reader::Reader(std::string name, std::string numbercard)
    : Person(name), numbercard(numbercard) {

    data = new int(1);
    std::cout << "Reader constructor called for: " << this->name << "\n";
}
Reader& Reader::operator=(const Reader &other) {
    if (this == &other) return *this;

    this->name = other.name;
    this->numbercard = other.numbercard;

    delete this->data;
    this->data = new int(*other.data);

    std::cout << "Operator = called for " << this->name << std::endl;
    return *this;
}

Reader::Reader(std::string numbercard)
    : Reader("New Reader", numbercard) {
}

Reader::Reader(const Reader& other)
    : Person(other.name), numbercard(other.numbercard) {

    data = new int(*other.data);
    std::cout << "Created copy of " << this->name << " and " << numbercard << "\n";
}

Reader::Reader(Reader&& other) noexcept
    : Person(std::move(other)), numbercard(std::move(other.numbercard)), data(other.data) {

    other.data = nullptr;
    std::cout << "Moved resources from " << this->name << "\n";
}

Reader::~Reader() {
    std::cout << "Reader destroyed with name's: " << name << std::endl;
    delete data;
}

void Reader::display() const {
        std::cout << "Reader: " << name << std::endl <<" | Card: " << numbercard << std::endl <<" | Data: " << (data ? std::to_string(*data) : "no data") << std::endl;

}

std::string Reader::getInfo() const {
    return "Reader[" + name + ", card=" + numbercard + "]";
}

void Reader::setName(std::string name) {
    this->name = name;
}

int Reader::compareObjects(const Reader &other) {
    if (this == &other) {
        std::cout << "Objects are equal" << std::endl;
        return 1;
    }

    return 0;
}
