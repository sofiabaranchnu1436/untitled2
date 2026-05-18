
#ifndef READER_H
#define READER_H
#include <string>
#include "Person.h"

class Reader : public Person {
private:
    int* data;
    std::string numbercard;
public:

    Reader(std::string name, std::string numbercard);
    Reader(std::string numbercard);

    Reader(const Reader& other);
    Reader& operator=(const Reader &other);
    Reader(Reader&& other) noexcept;


    void display() const override;
    void setName(std::string name);
    int compareObjects(const Reader& other);

    ~Reader() override;

    std::string getInfo() const override;


};

#endif // READER_H
