#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

int main() {
    string lastName;
    int dependents;
    double grossIncome;

    // Constants
    const double DEPENDENT_DEDUCTION = 12000.0;
    const double TAX_RATE_HIGH = 0.20;
    const double TAX_RATE_LOW = 0.10;
    const double TAX_THRESHOLD = 50000.0;
    const double MIN_TAX = 100.0;

    // Input: Last name
    cout << "Enter last name: ";
    cin >> lastName;

    // Input: Number of dependents (must be non-negative integer)
    cout << "Enter number of dependents: ";
    while (!(cin >> dependents) || dependents < 0) {
        cout << "Invalid input. Enter a non-negative integer for dependents: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // Input: Gross income (must be non-negative number)
    cout << "Enter gross income: ";
    while (!(cin >> grossIncome) || grossIncome < 0) {
        cout << "Invalid input. Enter a non-negative number for gross income: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // Compute adjusted gross income
    double adjustedGrossIncome = grossIncome - (dependents * DEPENDENT_DEDUCTION);

    // Determine tax rate
    double taxRate = (adjustedGrossIncome > TAX_THRESHOLD) ? TAX_RATE_HIGH : TAX_RATE_LOW;

    // Compute income tax
    double incomeTax = adjustedGrossIncome * taxRate;

    // If income tax is less than 0, set to minimum tax
    if (incomeTax < 0) {
        incomeTax = MIN_TAX;
    }

    // Output results
    cout << fixed << setprecision(2);
    cout << "\n--- Tax Summary ---\n";
    cout << "Last Name: " << lastName << "\n";
    cout << "Gross Income: $" << grossIncome << "\n";
    cout << "Number of Dependents: " << dependents << "\n";
    cout << "Adjusted Gross Income: $" << adjustedGrossIncome << "\n";
    cout << "Income Tax: $" << incomeTax << "\n";

    return 0;
}
