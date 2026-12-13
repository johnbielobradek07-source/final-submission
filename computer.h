#ifndef COMPUTER_H
#define COMPUTER_H

#include <string>

class Computer {
private:
    std::string make;
    std::string model;
    std::string cpu;
    std::string ram;
    std::string drive;
    std::string type;

public:
    Computer();

    void input();
    double computeCost() const;
    void display() const;
};

#endif
