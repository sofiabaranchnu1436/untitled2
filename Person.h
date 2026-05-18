
#ifndef UNTITLED2_E_BOOK_H
#define UNTITLED2_E_BOOK_H
#include "IDisplayable.h"


class Person :  public IDisplayable {
protected:
    std:: string name;
public:
    Person (std::string n);

     void display() const override;
     std::string getInfo() const override = 0;
    virtual ~Person();
};


#endif //UNTITLED2_E_BOOK_H
