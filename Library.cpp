#include "Library.h"
#include <iostream>

int Library::Count = 0;

Library::Library(std::string type, std::string shelves, int count, std::string genre, const Book& featured)
    : Librarytype(type), bookshelves(shelves), bookCount(count), genre(genre), mainBook(featured) {
    Count++;
}

int Library::getCount() { return Count; }

Library::Library() : Library("", "", 0, "", Book()) {}

Library::~Library() {}

void Library::display() const{
    std::cout << "Library type: " << Librarytype << " shelves: " << bookshelves
              << " | Count: " << bookCount << " | genre: " << genre << std::endl;
    std::cout << "Main Book of Library: ";
    mainBook;
}

Library &Library::operator++() {
    ++bookCount;
    return *this;
}

Library Library::operator+(const Library &other) const {
    return Library(
        this->Librarytype + "+" + other.Librarytype,
        this->bookshelves,
        this->bookCount + other.bookCount,
        this->genre,
        this->mainBook
    );
}
