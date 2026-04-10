
#ifndef READER_H
#define READER_H
#include <string>
#include "Person.h"

class Reader : public Person {
private:
    int* data;
    std::string numbercard;
public:
    // Конструктори як у тебе
    Reader(std::string name, std::string numbercard);
    Reader(std::string numbercard);

    Reader(const Reader& other);
    Reader& operator=(const Reader &other);
    Reader(Reader&& other) noexcept;
    ~Reader();

    void display() const;
    void setName(std::string name);
    int compareObjects(const Reader &other);
};

#endif // READER_H
