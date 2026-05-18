#ifndef UNTITLED2_BOOK_H
#define UNTITLED2_BOOK_H
#include <string>
#include <iostream>

#include "IDisplayable.h"


class Book : public IDisplayable {
private:
    std:: string title;
    std:: string author;
    int book_id;
public:
    Book(std::string title = "Unknown", std::string author = "Unknown", int id = 0);
    Book(std::string title, int id);
    Book(std::string title);

    Book(const Book &other);
    Book(Book &&other) noexcept;
    virtual ~Book();

    friend std::ostream &operator<<(std::ostream &os, const Book &book);
    friend std::istream &operator>>(std::istream &is, Book &book);

    void display() const override;
    std::string getInfo() const override;

};


#endif //UNTITLED2_BOOK_H
