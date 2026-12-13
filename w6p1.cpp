#include <iostream>
#include <iomanip>  // for std::fixed, std::setprecision
#include <cctype>   // for std::toupper

using namespace std;

int main() {
    int quantity;
    char status;
    double unitPrice = 0.0;
    const double TAX_RATE = 0.07;

    // Input quantity
    cout << "Enter quantity of widgets: ";
    if (!(cin >> quantity) || quantity < 0) {
        cerr << "Invalid quantity. Must be a non-negative integer.\n";
        return 1;
    }

    // Input customer status
    cout << "Enter customer status (A, B, C, D): ";
    cin >> status;
    status = toupper(status); // Normalize to uppercase

    // Determine unit price using switch
    switch (status) {
    case 'A':
        if (quantity > 10000) unitPrice = 10;
        else unitPrice = 30;
        break;
    case 'B':
        if (quantity > 10000) unitPrice = 12;
        else unitPrice = 30;
        break;
    case 'C':
        if (quantity >= 5000 && quantity <= 10000) unitPrice = 20;
        else unitPrice = 30;
        break;
    case 'D':
        if (quantity >= 5000 && quantity <= 10000) unitPrice = 22;
        else unitPrice = 30;
        break;
    default:
        cerr << "Invalid status entered.\n";
        return 1;
    }

    // Calculate prices
    double extendedPrice = quantity * unitPrice;
    double taxAmount = extendedPrice * TAX_RATE;
    double total = extendedPrice + taxAmount;

    // Output results
    cout << fixed << setprecision(2);
    cout << "\nUnit Price: $" << unitPrice
        << "\nExtended Price: $" << extendedPrice
        << "\nTax (7%): $" << taxAmount
        << "\nTotal: $" << total << endl;

    return 0;
}