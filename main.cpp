#include <iostream>
#include "Book.h"
#include "Reader.h"
#include "PremiumReader.h"
#include "Library.h"

using namespace std;

class PersonStatic {
public:
    void display() const {
        cout << "[Static] PersonStatic::display()" << endl;
    }
};

class ReaderStatic : public PersonStatic {
public:
    void display() const {
        cout << "[Static] ReaderStatic::display()" << endl;
    }
};
int main() {
    ReaderStatic rs;
    PersonStatic* ps = &rs;
    ps->display();


    Person* people[2];
    people[0] = new Reader("Anna", "001");
    people[1] = new PremiumReader("Oleg", "VIP-001", 500);

    for (int i = 0; i < 2; i++) {
        people[i]->display();
        cout << people[i]->getInfo() << endl;
    }

    for (int i = 0; i < 2; i++) {
        delete people[i];

        PremiumReader vip("Vip User", "VIP-999", 1000);
        vip.display();
        cout << endl;

        Reader r("Boris", "002");

        Person& ref = r;
        ref.display();
        cout << ref.getInfo() << endl;
        cout << endl;

        Person* p1 = new Reader("Maria", "003");
        Person* p2 = new PremiumReader("Ivan", "VIP-002", 300);

        cout << p1->getInfo() << endl;
        cout << p2->getInfo() << endl;

        delete p1;
        delete p2;
        cout << endl;
    }

    IDisplayable* items[3];
    items[0] = new Reader("Olena", "004");
    items[1] = new PremiumReader("Dmytro", "VIP-003", 750);
    items[2] = new Book("Clean Code", "Martin", 999);

    cout << "Виклик display() через IDisplayable*" << endl;
    for (int i = 0; i < 3; i++) {
        items[i]->display();
    }


    for (int i = 0; i < 3; i++) {
        cout << items[i]->getInfo() << endl;
    }

    for (int i = 0; i < 3; i++) {
        delete items[i];
    }
    cout << endl;
    cout << endl;
    cout << endl;
    cout << endl;
    cout << "1. Multi-level Inheritance " << endl;
    PremiumReader vip("Oleg", "VIP-001", 500);
    vip.display();

    cout << " 2. Composition (Has-A) " << endl;
    Book bestBook("C++ Primer", "Lippman", 1001);
    Library myLib("Technical", "Wood A", 50, "Programming", bestBook);
    myLib.display();

    cout << " 3. Copy/Move & Assignment in Child Class (Reader) " << endl;
    Reader r1("Anna", "00001");
    Reader r2("Boris", "00002");

    r2 = r1;
    r2.display();

    Reader r3 = std::move(r1);
    r3.display();

    cout << " 4. Library Operators " << endl;
    Library lib1("Internet", "Shelf A", 10, "Fantasy", Book("Hobbit", "Tolkien", 2001));
    Library lib2("Local", "Shelf B", 5, "History", Book("1984", "Orwell", 2002));
    std::cout << "Libraries created: " << Library::getCount() << std::endl;
    ++lib1;
    Library combined = lib1 + lib2;
    combined.display();

    const Book constBook("Clean Code", "Martin", 999);
    std::cout << constBook;
    cout << " 5. Destructors sequence " << endl;
    return 0;
}
