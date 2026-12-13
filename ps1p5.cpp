#include <iostream>
using namespace std;
int main() {
	double num1, num2;
		cout << "Enter the first real number:";
	cin >> num1;
	cout << "Enter the second real number:";
	cin >> num2;
	double sum = num1 + num2;
	double product = num1 * num2;
	double difference = num1 - num2;
	cout << "sum:" << sum << endl;
	cout << "product:" << endl;
	cout << "Difference:" << difference << endl;
	return 0;
}