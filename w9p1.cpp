#include <iostream>
#include <iomanip> // for std::fixed and std::setprecision

using namespace std;

// Function to compute total for a single entry
double computeTotal(int quantity, double price) {
    return quantity * price;
}

// Function to compute discount total based on rules
double applyDiscount(double total) {
    double discountRate = (total > 10000.0) ? 0.10 : 0.05;
    double discountAmount = total * discountRate;
    return total - discountAmount; // discounted total
}

int main() {
    int quantity;
    double price;

    double sumTotal = 0.0;         // Sum of all totals before discount
    double sumDiscountTotal = 0.0; // Sum of all totals after discount

    cout << fixed << setprecision(2); // Format output to 2 decimal places
    cout << "Enter quantity and price (Ctrl+Z to stop):\n";

    // Loop until EOF (Ctrl+Z on Windows, Ctrl+D on Linux/Mac)
    while (cin >> quantity >> price) {
        if (quantity < 0 || price < 0) {
            cout << "Invalid input: quantity and price must be non-negative.\n";
            continue; // skip invalid entry
        }

        double total = computeTotal(quantity, price);
        double discountTotal = applyDiscount(total);

        // Display per-entry results
        cout << "Total: $" << total << "\n";
        cout << "Discounted Total: $" << discountTotal << "\n\n";

        // Accumulate sums
        sumTotal += total;
        sumDiscountTotal += discountTotal;
    }

    // Display final sums
    cout << "============================\n";
    cout << "Sum of Totals: $" << sumTotal << "\n";
    cout << "Sum of Discounted Totals: $" << sumDiscountTotal << "\n";

    return 0;
}