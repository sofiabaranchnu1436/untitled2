#include <iostream>
#include "Book.h"
#include "Reader.h"
#include "PremiumReader.h"
#include "Library.h"

using namespace std;

int main() {
    cout << "=== 1. Multi-level Inheritance ===" << endl;
    PremiumReader vip("Oleg", "VIP-001", 500);
    vip.display();

    cout << "\n=== 2. Composition (Has-A) ===" << endl;
    Book bestBook("C++ Primer", "Lippman", 1001);
    Library myLib("Technical", "Wood A", 50, "Programming", bestBook);
    myLib.display();

    cout << "\n=== 3. Copy/Move & Assignment in Child Class (Reader) ===" << endl;
    Reader r1("Anna", "00001");
    Reader r2("Boris", "00002");

    r2 = r1;
    r2.display();

    Reader r3 = std::move(r1);
    r3.display();

    cout << "\n=== 4. Library Operators ===" << endl;
    Library lib1("Internet", "Shelf A", 10, "Fantasy", Book("Hobbit", "Tolkien", 2001));
    Library lib2("Local", "Shelf B", 5, "History", Book("1984", "Orwell", 2002));
    ++lib1;
    Library combined = lib1 + lib2;
    combined.display();

    cout << "\n=== 5. Destructors sequence ===" << endl;
    return 0;
}
