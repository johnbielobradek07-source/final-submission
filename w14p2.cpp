#include <iostream>
#include "computer.h"

Computer::Computer() {
    make = "Lenovo";
    model = "LE100A";
    cpu = "Intel";
    ram = "32GB";
    drive = "HD";
    type = "Laptop";
}

void Computer::input() {
    std::cout << "Enter Computer Make (Lenovo/HP/Apple) [default Lenovo]: ";
    std::cin >> make;

    std::cout << "Enter Computer Model (no spaces) [default LE100A]: ";
    std::cin >> model;

    std::cout << "Enter CPU (Intel/AMD) [default Intel]: ";
    std::cin >> cpu;

    std::cout << "Enter RAM (8GB/16GB/32GB) [default 32GB]: ";
    std::cin >> ram;

    std::cout << "Enter Hard Drive (SSD/HD) [default HD]: ";
    std::cin >> drive;

    std::cout << "Enter Type (Laptop/Notebook/Tablet/Desktop) [default Laptop]: ";
    std::cin >> type;
}

double Computer::computeCost() const {
    double cost = 0.0;

    // Make
    if (make == "Lenovo") cost += 1200.0;
    else if (make == "HP") cost += 1000.0;
    else if (make == "Apple") cost += 2000.0;

    // CPU
    if (cpu == "Intel") cost += 200.0;

    // RAM
    if (ram == "16GB") cost += 300.0;
    else if (ram == "32GB") cost += 500.0;

    // Hard Drive
    if (drive == "SSD") cost += 500.0;

    // Type
    if (type == "Laptop") cost += 300.0;
    else if (type == "Tablet") cost -= 200.0;

    return cost;
}

void Computer::display() const {
    std::cout << "    -- - Computer Asset-- -  ";
        std::cout << "Make: " << make << "   ";
        std::cout << "Model: " << model << "  ";
        std::cout << "CPU: " << cpu << "  ";
        std::cout << "RAM: " << ram << "  ";
        std::cout << "Drive: " << drive << "  ";
        std::cout << "Type: " << type << "   ";
        std::cout << "Total Cost: $" << computeCost() << "  ";
}

int main() {
    Computer c;

    std::cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.   ";

        while (true) {
            std::cout << "Enter computer information:   ";

                if (!(std::cin)) break;  // Stop on Ctrl+Z

            c.input();
            c.display();

            std::cout << "---------------------------------   ";
        }

    return 0;
}