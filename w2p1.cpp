#include <iostream>
using namespace std;

int main() {
    int quantity;
    double unitPrice;
    double extendedPrice;

    // Input: quantity and unit price
    cout << "Enter the quantity of items: ";
    cin >> quantity;

    cout << "Enter the unit price ($ per item): ";
    cin >> unitPrice;

    // Compute extended price
    extendedPrice = quantity * unitPrice;

    // Output: extended price
    cout << "Extended Price: $" << extendedPrice << endl;

    return 0;
}