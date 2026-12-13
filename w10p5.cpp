#include <iostream>
#include <iomanip>
using namespace std;

// Function: amount, rates passed by value; results passed by reference
void computeAmounts(double amount, double rate5, double rate10,
    double& fiveYearAmount, double& tenYearAmount)
{
    // Compound interest formula: A = P * (1 + r)^t
    fiveYearAmount = amount * pow(1 + rate5, 5);
    tenYearAmount = amount * pow(1 + rate10, 10);
}

int main() {
    double amount, rate5, rate10;
    double fiveYearAmount, tenYearAmount;

    cout << fixed << setprecision(2);

    cout << "Enter investment amount, 5-year rate, 10-year rate (Ctrl+Z to stop): ";

        // Loop until Ctrl+Z (EOF)
        while (cin >> amount >> rate5 >> rate10) {

            // Call function
            computeAmounts(amount, rate5, rate10, fiveYearAmount, tenYearAmount);

            // Display results
            cout << " Investment Amount : $" << amount << endl;
                cout << "5-Year Amount:     $" << fiveYearAmount << endl;
            cout << "10-Year Amount:    $" << tenYearAmount << endl;
            cout << " Enter next set(Ctrl + Z to stop) :  ";
        }

    cout << " Input ended.  ";
        return 0;
}