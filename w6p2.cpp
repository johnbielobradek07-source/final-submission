#include <iostream>
#include <iomanip> // for std::fixed and std::setprecision

using namespace std;

int main() {
    int partNumber, quantity;
    double costPerUnit = 5.00; // default cost

    // Input part number
    cout << "Enter part number (10, 99, 55, 70, 50): ";
    if (!(cin >> partNumber)) {
        cerr << "Invalid input. Please enter an integer for part number.\n";
        return 1;
    }

    // Input quantity
    cout << "Enter quantity: ";
    if (!(cin >> quantity) || quantity < 0) {
        cerr << "Invalid input. Quantity must be a non-negative integer.\n";
        return 1;
    }

    // Determine cost per unit based on rules
    if (partNumber == 10 && quantity > 1000) {
        costPerUnit = 1.00;
    }
    else if (partNumber == 99 && quantity > 500) {
        costPerUnit = 2.00;
    }
    else {
        costPerUnit = 5.00;
    }

    // Calculate total cost
    double totalCost = quantity * costPerUnit;

    // Display results
    cout << fixed << setprecision(2); // format to 2 decimal places
    cout << "\nPart Number: " << partNumber << endl;
    cout << "Cost per Unit: $" << costPerUnit << endl;
    cout << "Total Cost: $" << totalCost << endl;

    return 0;
}

