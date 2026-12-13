#include <iostream>
#include <iomanip> // for std::fixed and std::setprecision

using namespace std;

int main() {
    double pounds;
    double pricePerPound;
    double totalCost;

    cout << "Enter quantity of apples in pounds: ";
    cin >> pounds;

    // Determine price per pound based on quantity
    if (pounds > 100) {
        pricePerPound = 0.10;
    }
    else if (pounds >= 50) {
        pricePerPound = 0.25;
    }
    else {
        pricePerPound = 0.50;
    }

    // Calculate total cost
    totalCost = pounds * pricePerPound;

    // Display results with 2 decimal places
    cout << fixed << setprecision(2);
    cout << "Price per pound: $" << pricePerPound << endl;
    cout << "Total cost: $" << totalCost << endl;

    return 0;
}