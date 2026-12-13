#include <iostream>
#include <iomanip>  // For std::fixed, std::setprecision
using namespace std;

int main() {
    int quantity;
    double unitPrice, extendedPrice, tax, total;
    const double TAX_RATE = 0.07; // 7% tax

    // Prompt user for quantity
    cout << "Enter the quantity of the item: ";
    if (!(cin >> quantity) || quantity < 0) {
        cerr << "Invalid input. Quantity must be a non-negative integer.\n";
        return 1; // Exit with error
    }

    // Determine unit price based on quantity
    if (quantity >= 1000) {
        unitPrice = 3.00;
    }
    else {
        unitPrice = 5.00;
    }

    // Calculate extended price, tax, and total
    extendedPrice = quantity * unitPrice;
    tax = extendedPrice * TAX_RATE;
    total = extendedPrice + tax;

    // Display results with 2 decimal places
    cout << fixed << setprecision(2);
    cout << "\n--- Invoice ---\n";
    cout << "Quantity:       " << quantity << "\n";
    cout << "Unit Price:    $" << unitPrice << "\n";
    cout << "Extended Price:$" << extendedPrice << "\n";
    cout << "Tax (7%):      $" << tax << "\n";
    cout << "Total:         $" << total << "\n";

    return 0;
}
