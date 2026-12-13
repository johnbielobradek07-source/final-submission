#include <iostream>
using namespace std;
int main() {
	double length, width;
	cout << "Enter the length of the rectangle: ";
	cin >> length;
	cout << "Enter the width of the rectangle: ";
	cin >> width;
	double area = length * width;
	double circumference = 2 * (length + width);
	cout << "Area of the rectangle: " << area << endl;
	cout << "Circumference of the rectangle: " << circumference << endl;
	return 0;
}