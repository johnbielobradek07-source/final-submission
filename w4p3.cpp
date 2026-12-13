#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;
int main() {
	int numBooks;
	double pricePerBook;
	cout << "Enter the number of books purchased: ";
	cin >> numBooks;
	cout << "Enter the price per book: ";
	cin >> pricePerBook;
	double totalCost = numBooks * pricePerBook;
	if (totalCost > 50.00) {
		cout << "Free shipping applies." << endl;
	} else {
		cout << "Shipping cost does not apply." << endl;
	}
	std::cout << std::fixed << std::setprecision(2);
	std::cout << "\nOrder Total: $" << totalCost << std::endl;
	std::cout << "Shipping Charge: $" << 0.00 << std::endl;
	return 0;
}