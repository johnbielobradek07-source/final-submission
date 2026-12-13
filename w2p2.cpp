#include <iostream>
#include <limits>
#include <string>
using namespace std;
int main() {
	double hours = 0.0, rate = 0.0;
	string last_name;
	cout << "Enter last name: ";
	cin >> last_name;
	cout << "Enter hours worked: ";
	cin >> hours;
	cout << "Enter hourly rate: ";
	cin >> rate;
	double gross_pay = hours * rate;
	cout << "Gross pay for " << last_name << ": $" << gross_pay << endl;
	return 0;
}
