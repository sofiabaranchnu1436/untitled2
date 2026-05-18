#ifndef PREMIUMREADER_H
#define PREMIUMREADER_H
#include "Reader.h"
class PremiumReader final : public Reader {
private:
    int bonusPoints;
public:
    PremiumReader(std::string name, std::string numbercard, int points);
    ~PremiumReader() override;

    void display() const override;
    std::string getInfo() const override;
};

#endif // PREMIUMREADER_H