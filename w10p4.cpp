#include <iostream>
#include <iomanip>
using namespace std;

// ------------------------------------------------------------
// Function: computeCosts
// Purpose: Given number of widgets (by value), determine cost
//          per widget, extended price, sales tax, and total
//          order (all by reference).
// ------------------------------------------------------------
void computeCosts(int widgets, double& costPerWidget,
    double& extendedPrice, double& salesTax,
    double& totalOrder)
{
    // Cost table (example):
    // >=10,000 widgets: $4.00 each
    // >=5,000widgets: $5.00 each
    // else: $10.00 each

    if (widgets >= 10000)
        costPerWidget = 4.00;
    else if (widgets >= 5000)
        costPerWidget = 5.00;
    else
        costPerWidget = 10.00;

    extendedPrice = widgets * costPerWidget;
    salesTax = extendedPrice * 0.07;   // 7% tax
    totalOrder = extendedPrice + salesTax;
}

int main()
{
    int widgets;
    double costPerWidget, extendedPrice, salesTax, totalOrder;
    double grandTotal = 0.0;

    cout << fixed << setprecision(2);

    cout << "Enter number of widgets (Ctrl+Z to stop): ";

    // Loop until Ctrl+Z (EOF)
    while (cin >> widgets)
    {
        computeCosts(widgets, costPerWidget, extendedPrice,
            salesTax, totalOrder);

        // Display results for this line
        cout << "Widgets: " << widgets
            << " | Cost/Widget: $" << costPerWidget
            << " | Extended: $" << extendedPrice
            << " | Tax: $" << salesTax
            << " | Total: $" << totalOrder << endl;

        grandTotal += totalOrder;

        cout << "Enter number of widgets (Ctrl+Z to stop): ";
    }

    // Display final total after EOF
    cout << " No more data. ";
        cout << "Grand Total of All Orders: $" << grandTotal << endl;

    return 0;
}