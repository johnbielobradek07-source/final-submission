#include <iostream>
#include <iomanip> // for std::fixed and std::setprecision
#include <cctype>  // for std::toupper

using namespace std;

int main() {
    int tickets;
    char location;
    double pricePerTicket = 0.0;

    // Prompt for number of tickets
    cout << "Enter number of concert tickets: ";
    if (!(cin >> tickets) || tickets < 0) {
        cout << "Invalid ticket count. Must be a non-negative integer.\n";
        return 1;
    }

    // Prompt for location code
    cout << "Enter location code (H or L): ";
    cin >> location;
    location = toupper(location); // normalize to uppercase

    if (location != 'H' && location != 'L') {
        cout << "Invalid location code. Must be 'H' or 'L'.\n";
        return 1;
    }

    // Determine price per ticket based on rules
    if (tickets > 25 || location == 'H') {
        pricePerTicket = 30.00;
    }
    else if ((tickets > 10 && tickets <= 24) || location == 'L') {
        pricePerTicket = 40.00;
    }
    else {
        pricePerTicket = 50.00;
    }

    // Calculate total cost
    double totalCost = tickets * pricePerTicket;

    // Display results
    cout << fixed << setprecision(2);
    cout << "\nNumber of tickets: " << tickets << endl;
    cout << "Price per ticket: $" << pricePerTicket << endl;
    cout << "Total cost: $" << totalCost << endl;

    return 0;
}