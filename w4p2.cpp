#include <iostream>
#include <iomanip>
#include <cctype>
using namespace std;
int main() {
    char item;
    int quantity;
    double unitPrice = 0.0;
    double extendedPrice = 0.0;

    // Prompt for item
    cout << "Enter item code (A or B): ";
    cin >> item;
    item = toupper(static_cast<unsigned char>(item)); // Normalize to uppercase

    // Validate item
    if (item != 'A' && item != 'B') {
        cerr << "Error: Invalid item code. Please enter 'A' or 'B'." << endl;
        return 1;
    }

    // Prompt for quantity
    cout << "Enter quantity: ";
    if (!(cin >> quantity) || quantity <= 0) {
        cerr << "Error: Quantity must be a positive integer." << endl;
        return 1;
    }

    // Determine unit price based on chart
    switch (item) {
    case 'A':
        unitPrice = 10.00;
        break;
    case 'B':
        unitPrice = 20.00;
        break;
    }

    // Calculate extended price
    extendedPrice = quantity * unitPrice;

    // Display results
    cout << fixed << setprecision(2);
    cout << "\nItem: " << item << endl;
    cout << "Unit Price: $" << unitPrice << endl;
    cout << "Extended Price: $" << extendedPrice << endl;

    return 0;
}