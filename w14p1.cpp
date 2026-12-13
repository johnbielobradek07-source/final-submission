#include <iostream>
#include "membership.h"
    

Membership::Membership() {
    firstName = "Not Entered";
    lastName = "Not Entered";
    age = 18;
    type = "Bronze";
}

void Membership::setFirstName(const std::string& fn) {
    firstName = fn;
}

void Membership::setLastName(const std::string& ln) {
    lastName = ln;
}

void Membership::setAge(int a) {
    age = a;
}

void Membership::setType(const std::string& t) {
    if (t == "Gold" || t == "Silver" || t == "Bronze")
        type = t;
    else
        type = "Bronze"; // default
}

std::string Membership::getFirstName() const {
    return firstName;
}

std::string Membership::getLastName() const {
    return lastName;
}

int Membership::getAge() const {
    return age;
}

std::string Membership::getType() const {
    return type;
}

double Membership::getCost() const {
    double cost;

    if (type == "Gold") cost = 1200.00;
    else if (type == "Silver") cost = 1000.00;
    else cost = 500.00;

    if (age > 50)
        cost *= 0.90; // 10% discount

    return cost;
}
int main() {
    Membership m;

    std::string fn, ln, type;
    int age;

    while (true) {
        std::cout << "  Enter First Name(Ctrl + Z to stop) : ";
            if (!(std::cin >> fn)) break;
        m.setFirstName(fn);

        std::cout << "Enter Last Name: ";
        std::cin >> ln;
        m.setLastName(ln);

        std::cout << "Enter Age: ";
        std::cin >> age;
        m.setAge(age);

        std::cout << "Enter Membership Type (Gold/Silver/Bronze): ";
        std::cin >> type;
        m.setType(type);

        std::cout << "  -- - Membership Information-- -  ";
            std::cout << "First Name: " << m.getFirstName() << "   ";
            std::cout << "Last Name: " << m.getLastName() << "   ";
            std::cout << "Age: " << m.getAge() << "  ";
            std::cout << "Membership Type: " << m.getType() << "   ";
            std::cout << "Membership Cost: $" << m.getCost() << "   ";
    }

    std::cout << " Program ended.  ";
        return 0;
}