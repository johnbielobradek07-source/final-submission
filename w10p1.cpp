#include <iostream>
using namespace std;

// Function to compute total, tax, and total order
void computeOrder(int quantity, double price,
    double& total, double& tax, double& totalOrder)
{
    total = quantity * price;
    tax = total * 0.07;          // 7% tax
    totalOrder = total + tax;
}

int main()
{
    int quantity;
    double price;

    double total, tax, totalOrder;
    double sumTotal = 0.0;
    double sumTax = 0.0;

    cout << "Enter quantity and price (Ctrl+Z to stop):" << endl;

    // Loop until Ctrl+Z (EOF)
    while (cin >> quantity >> price)
    {
        // Compute values using pass-by-reference
        computeOrder(quantity, price, total, tax, totalOrder);

        // Display results for this order
        cout << "Total: " << total << endl;
        cout << "Tax: " << tax << endl;
        cout << "Total Order: " << totalOrder << endl << endl;

        // Accumulate totals
        sumTotal += total;
        sumTax += tax;
    }

    // Display final totals after loop ends
    cout << "==============================" << endl;
    cout << "Total of ALL orders: " << sumTotal << endl;
    cout << "Total tax for ALL orders: " << sumTax << endl;

    return 0;
}