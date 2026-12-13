#include <iostream>
using namespace std;
int main() {
	int n1, n2, n3, result;
	cout << "enter the first integer:";
	cin >> n1;
	cout << "enter the second integer:";
	cin >> n2;
	cout << "enter the third integer:";
	cin >> n3;
	result = (n1+n2)*n3;
	cout << "The result is:" << result << endl;
	return 0;
}