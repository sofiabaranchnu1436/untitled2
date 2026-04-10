#ifndef UNTITLED2_BOOK_H
#define UNTITLED2_BOOK_H
#include <string>
#include <iostream>

class Book {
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
    void display();
    friend std::ostream &operator<<(std::ostream &os, const Book &book);
    friend std::istream &operator>>(std::istream &is, Book &book);

};


#endif //UNTITLED2_BOOK_H
