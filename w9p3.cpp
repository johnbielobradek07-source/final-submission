#include <iostream>
#include <string>
#include <iomanip> // for formatting output

using namespace std;

// Function to compute miles per gallon
double computeMPG(double miles, double gallons) {
    if (gallons <= 0) {
        return 0.0; // Avoid division by zero
    }
    return miles / gallons;
}

// Function to compute gas cost
double computeGasCost(double gallons) {
    const double pricePerGallon = 3.50;
    if (gallons < 0) {
        return 0.0; // Negative gallons are invalid
    }
    return gallons * pricePerGallon;
}

int main() {
    string city;
    double miles, gallons;
    double totalCost = 0.0;

    cout << fixed << setprecision(2); // Format numbers to 2 decimal places
    cout << "Enter destination city, miles traveled, and gallons used.\n";
    cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.\n\n";

    // Loop until EOF (Ctrl+Z / Ctrl+D)
    while (true) {
        cout << "Destination city: ";
        if (!(cin >> ws) || !getline(cin, city)) break; // EOF check

        cout << "Miles traveled: ";
        if (!(cin >> miles)) break; // EOF check

        cout << "Gallons used: ";
        if (!(cin >> gallons)) break; // EOF check

        // Compute values
        double mpg = computeMPG(miles, gallons);
        double cost = computeGasCost(gallons);

        // Display trip info
        cout << "\nTrip Summary:\n";
        cout << "City: " << city << "\n";
        cout << "Miles per gallon: " << mpg << "\n";
        cout << "Gas cost: $" << cost << "\n\n";

        // Add to total cost
        totalCost += cost;
    }

    // Display total cost
    cout << "\nTotal gas cost for all trips: $" << totalCost << "\n";

    return 0;
}