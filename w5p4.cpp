#include <iostream>
#include <iomanip> // for std::fixed and std::setprecision

int main() {
    double salary = 0.0;
    double taxRate = 0.0;
    double taxAmount = 0.0;

    std::cout << "Enter your annual salary: ";

    // Input validation
    if (!(std::cin >> salary) || salary < 0) {
        std::cerr << "Invalid input. Salary must be a non-negative number.\n";
        return 1;
    }

    // Determine tax rate based on salary
    if (salary > 100000) {
        taxRate = 0.40; // 40%
    }
    else if (salary >= 50000) {
        taxRate = 0.35; // 35%
    }
    else {
        taxRate = 0.25; // 25%
    }

    // Calculate tax amount
    taxAmount = salary * taxRate;

    // Display results
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\nSalary: $" << salary
        << "\nTax Rate: " << (taxRate * 100) << "%"
        << "\nTax Amount Owed: $" << taxAmount << "\n";

    return 0;
}