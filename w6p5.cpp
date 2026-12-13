#include <iostream>
#include <iomanip>  // for std::fixed and std::setprecision
#include <cctype>   // for std::toupper

using namespace std;

int main() {
    char jobCode;
    double hours, rate = 0.0, grossPay = 0.0;

    // Input job code
    cout << "Enter job code (L, J, A): ";
    cin >> jobCode;
    jobCode = toupper(jobCode); // Make case-insensitive

    // Input hours worked
    cout << "Enter hours worked: ";
    if (!(cin >> hours) || hours < 0) {
        cout << "Invalid hours input.\n";
        return 1;
    }

    // Determine rate based on job code and hours
    switch (jobCode) {
    case 'L':
        rate = (hours > 40) ? 50.00 : 40.00;
        break;
    case 'J':
        rate = (hours > 60) ? 100.00 : 75.00;
        break;
    case 'A':
        rate = (hours > 40) ? 25.00 : 20.00;
        break;
    default:
        cout << "Invalid job code.\n";
        return 1;
    }

    // Calculate gross pay
    grossPay = hours * rate;

    // Display result
    cout << fixed << setprecision(2);
    cout << "Gross Salary: $" << grossPay << endl;

    return 0;
}