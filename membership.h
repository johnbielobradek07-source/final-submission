#ifndef MEMBERSHIP_H
#define MEMBERSHIP_H

#include <string>

class Membership {
private:
    std::string firstName;
    std::string lastName;
    int age;
    std::string type;

public:
    Membership();

    void setFirstName(const std::string &fn);
    void setLastName(const std::string &ln);
    void setAge(int a);
    void setType(const std::string &t);

    std::string getFirstName() const;
    std::string getLastName() const;
    int getAge() const;
    std::string getType() const;

    double getCost() const;
};

#endif


