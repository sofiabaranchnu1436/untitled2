#ifndef PREMIUMREADER_H
#define PREMIUMREADER_H
#include "Reader.h"
class PremiumReader : public Reader {
private:
    int bonusPoints;
public:
    PremiumReader(std::string name, std::string numbercard, int points);
    ~PremiumReader() override;

    void display() const override;
};

#endif // PREMIUMREADER_H