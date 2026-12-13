#include <iostream>
#include <iomanip>
#include <string>
#include <cctype> // for toupper

using namespace std;

// Function to determine pay rate based on job code
double getPayRate(char jobCode) {
    jobCode = toupper(jobCode); // Ensure uppercase
    switch (jobCode) {
    case 'L': return 25.0;
    case 'A': return 30.0;
    case 'J': return 50.0;
    default:  return 0.0; // Invalid job code
    }
}

// Function to determine gross pay (with overtime)
double getGrossPay(double hoursWorked, double payRate) {
    if (hoursWorked <= 40) {
        return hoursWorked * payRate;
    }
    else {
        double overtimeHours = hoursWorked - 40;
        return (40 * payRate) + (overtimeHours * payRate * 1.5);
    }
}

int main() {
    string lastName;
    char jobCode;
    double hoursWorked;
    double totalGrossPay = 0.0;

    cout << fixed << setprecision(2); // Format money output

    cout << "Enter employee last name, job code, and hours worked.\n";
    cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.\n\n";

    // Loop until EOF (Ctrl+Z)
    while (cin >> lastName >> jobCode >> hoursWorked) {
        // Validate job code
        double payRate = getPayRate(jobCode);
        if (payRate == 0.0) {
            cout << "Invalid job code for " << lastName << ". Skipping.\n";
            continue;
        }

        // Validate hours
        if (hoursWorked < 0) {
            cout << "Invalid hours for " << lastName << ". Skipping.\n";
            continue;
        }

        // Calculate gross pay
        double grossPay = getGrossPay(hoursWorked, payRate);

        // Display employee info
        cout << "Employee: " << lastName
            << " | Gross Pay: $" << grossPay << "\n";

        // Add to total
        totalGrossPay += grossPay;
    }

    // Display total gross pay for all employees
    cout << "\nTotal Gross Pay for all employees: $" << totalGrossPay << "\n";

    return 0;
}