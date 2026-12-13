#include <iostream>
#include <string>
using namespace std;

int main() {
    string last_name;
    cout << "Enter last name: ";
    cin >> last_name;

    double credits;
    cout << "Enter number of credits: ";
    cin >> credits;

    double tuitionrate = 250.0;
    double labfee = 100.0;

    cout << "Total tuition: " << (credits * tuitionrate + labfee) << endl;

    return 0;
}




