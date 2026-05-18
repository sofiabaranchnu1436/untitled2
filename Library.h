

#ifndef UNTITLED2_LIBRARY_H
#define UNTITLED2_LIBRARY_H
#include <string>
#include "Book.h"

class Library {
private:
    std::string Librarytype;
    std::string bookshelves;
    int bookCount;
    Book mainBook;

protected:
    std::string genre;

public:
    static int Count;
    static int getCount();
    Library(std::string type, std::string shelves, int count, std::string genre, const Book& featured);
    Library();
    ~Library();

    void display() const;
    Library &operator++();
    Library operator+(const Library &other) const;
};

#endif //UNTITLED2_LIBRARY_H


