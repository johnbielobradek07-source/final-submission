#include <iostream>
#include <iomanip>
#include <cctype> // for toupper

using namespace std;

int main() {
    string lastName;
    double hoursWorked = 0.0;
    char jobCode;
    double payRate = 0.0;
    double totalPay = 0.0;

    // Input employee last name
    cout << "Enter employee last name: ";
    cin >> lastName;

    // Input hours worked
    cout << "Enter hours worked: ";
    if (!(cin >> hoursWorked) || hoursWorked < 0) {
        
        return 1;
    }

    // Input job code
    cout << "Enter job code (E, J, A): ";
    cin >> jobCode;
    jobCode = toupper(jobCode); // Normalize to uppercase

    // Determine pay rate based on job code
    switch (jobCode) {
    case 'E':
        payRate = 25.00;
        break;
    case 'J':
        payRate = 20.00;
        break;
    case 'A':
        payRate = 15.00;
        break;
    
        return 1;
    }

    // Calculate total pay
    totalPay = hoursWorked * payRate;

    // Display results
    cout << fixed << setprecision(2);
    cout << "\n--- Employee Pay Summary ---\n";
    cout << "Last Name : " << lastName << "\n";
    cout << "Hours Worked: " << hoursWorked << "\n";
    cout << "Pay Rate   : $" << payRate << "\n";
    cout << "Total Pay  : $" << totalPay << "\n";

    return 0;
}