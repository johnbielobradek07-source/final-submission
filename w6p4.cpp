#include <iostream>
#include <cctype> // for toupper
#include <iomanip> // for fixed and setprecision

using namespace std;

int main() {
    char equipmentCode, rentalType;
    double cost = 50.00; // Default cost for "All others"

    // Prompt for equipment code
    cout << "Enter equipment code (A, B, C, or other): ";
    cin >> equipmentCode;
    equipmentCode = toupper(equipmentCode); // Normalize to uppercase

    // Prompt for rental type
    cout << "Enter rental type (F = Full day, H = Half day): ";
    cin >> rentalType;
    rentalType = toupper(rentalType); // Normalize to uppercase

    // Determine cost based on table
    if (equipmentCode == 'A') {
        if (rentalType == 'F') cost = 10.00;
        else if (rentalType == 'H') cost = 15.00;
    }
    else if (equipmentCode == 'B') {
        if (rentalType == 'F') cost = 20.00;
        else if (rentalType == 'H') cost = 35.00;
    }
    else if (equipmentCode == 'C') {
        if (rentalType == 'H') cost = 40.00;
        else if (rentalType == 'F') cost = 45.00;
    }
    // All others remain at default cost = 50.00

    // Display result
    cout << fixed << setprecision(2);
    cout << "Rental cost: $" << cost << endl;

    return 0;
}