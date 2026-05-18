#include "Book.h"

Book::Book(std::string title, std::string author, int id) : title(title), author(author), book_id(id) {}
Book::Book(std::string title, int id) : title(title), author("Unknown"), book_id(id) {}
Book::Book(std::string title) : title(title), author("Unknown"), book_id(0) {}

Book::~Book() {
    std::cout << "book " << book_id << " closed " << std::endl;
}

Book::Book(const Book &other) : title(other.title), author(other.author), book_id(other.book_id) {}

Book::Book(Book &&other) noexcept
    : title(std::move(other.title)), author(std::move(other.author)), book_id(other.book_id) {
    other.book_id = 0;
    std::cout << "Book " << title << " move created" << std::endl;
}

void Book::display() const {
    std::cout << "Book: " << title << " by " << author << std::endl <<" (ID: " << book_id << ")" << std::endl;
}

std::string Book::getInfo() const {
    return "Book[" + title + ", " + author + "]";
}


std::ostream &operator<<(std::ostream &os, const Book &book) {
    os << "Book: \"" << book.title << std::endl <<", Author: " << book.author << ", ID: " << book.book_id << std::endl;
    return os;
}

std::istream &operator>>(std::istream &is, Book &book) {
    is >> book.title >> book.author >> book.book_id;
    return is;
}
