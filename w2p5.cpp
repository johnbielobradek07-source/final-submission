#include <iostream>
#include <iomanip> // for setprecision
using namespace std;

int main() {
    double originalPrice, discountPercent, discountAmount, finalPrice;
    cout << "Enter the original price: ";
    cin >> originalPrice;
     cout << "Enter the discount percentage (decimal form, e.g., 0.1 for 10%): ";
    cin >> discountPercent;
    discountAmount = originalPrice * discountPercent;
    finalPrice = originalPrice - discountAmount;
    cout << "\n--- Results ---" << endl;
    cout << fixed << setprecision(2); // Display 2 decimal places
    cout << "Discount Amount: $" << discountAmount << endl;
    cout << "Final Price: $" << finalPrice << endl;

    return 0;
}

