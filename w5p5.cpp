#include <iostream>
#include <iomanip> // for std::fixed and std::setprecision

using namespace std;

int main() {
    double weight, rate = 0.0, total = 0.0;

    cout << "Enter the weight of the metal in pounds: ";
    if (!(cin >> weight) || weight < 0) { // Input validation
        cout << "Invalid input. Please enter a non-negative number.\n";
        return 1;
    }

    // Determine rate based on weight
    if (weight > 100) {
        rate = 0.50;
    }
    else if (weight >= 30 && weight <= 100) {
        rate = 0.25;
    }
    else if (weight >= 20 && weight < 30) {
        rate = 0.20;
    }
    else { // weight < 20
        rate = 0.10;
    }

    // Calculate total payment
    total = weight * rate;

    // Display results
    cout << fixed << setprecision(2); // Format to 2 decimal places
    cout << "\n--- Payment Summary ---\n";
    cout << "Weight (lbs): " << weight << endl;
    cout << "Rate per pound: $" << rate << endl;
    cout << "Total payment: $" << total << endl;

    return 0;
}