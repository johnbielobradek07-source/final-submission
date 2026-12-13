#include <iostream>
#include <string>
#include <iomanip>
#include <cctype> // for toupper

using namespace std;

// Function to determine cost per credit hour based on district code
double getCostPerCredit(char districtCode) {
    districtCode = toupper(districtCode); // normalize input
    if (districtCode == 'I') {
        return 250.0; // In-district
    }
    else if (districtCode == 'O') {
        return 550.0; // Out-of-district
    }
    else {
        // Invalid code handling
        cerr << "Invalid district code. Defaulting to $0 per credit hour.\n";
        return 0.0;
    }
}

// Function to compute tuition cost
double computeTuition(double costPerCredit, int creditHours) {
    if (creditHours < 0) {
        cerr << "Credit hours cannot be negative. Setting to 0.\n";
        creditHours = 0;
    }
    return costPerCredit * creditHours;
}

int main() {
    string lastName;
    int creditHours;
    char districtCode;
    double totalTuition = 0.0;

    cout << fixed << setprecision(2); // format output to 2 decimal places
    cout << "Enter student last name, credit hours, and district code (I/O).\n";
    cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.\n\n";

    // Loop until EOF (Ctrl+Z)
    while (cin >> lastName >> creditHours >> districtCode) {
        double costPerCredit = getCostPerCredit(districtCode);
        double tuition = computeTuition(costPerCredit, creditHours);

        cout << "Student: " << lastName
            << " | Tuition Owed: $" << tuition << "\n";

        totalTuition += tuition;
    }

    cout << "\nTotal Tuition for All Students: $" << totalTuition << "\n";
    return 0;
}