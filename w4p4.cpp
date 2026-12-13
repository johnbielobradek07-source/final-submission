#include <iostream>
#include <iomanip>
#include <limits>
#include <string>
using namespace std;
class Appliance {
    string applianceName;
    double applianceCost = 0.0;
    double warrantyCost = 0.0;
    double totalCost = 0.0;
public:
    void setApplianceName(std::string name) {
        this->applianceName = name;
    }
    void calculateCosts() {
        cout << "Enter the cost of the appliance: $";
        while (!(cin >> applianceCost) || applianceCost < 0) {
            cout << "Invalid input. Please enter a non-negative number: $";
            cin.clear(); // clear error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        if (applianceCost > 1000.0) {
            warrantyCost = applianceCost * 0.10; // 10% for over $1000
        }
        else {
            warrantyCost = applianceCost * 0.05; // 5% for $1000 or less
        }
        totalCost = applianceCost + warrantyCost;
    }
    void print() const {
        cout << fixed << setprecision(2);
        cout << "\n--- Appliance Purchase Summary ---\n";
        cout << "Appliance Name: " << this->applianceName << "\n";
        cout << "Appliance Cost: $" << applianceCost << "\n";
        cout << "Warranty Cost : $" << warrantyCost << "\n";
        cout << "Total Cost    : $" << totalCost << "\n";
    }
};

int main() {
	Appliance myAppliance;
	string name;
	cout << "Enter the appliance name: ";
	cin >> name;
	myAppliance.setApplianceName(name);
	myAppliance.calculateCosts();
	myAppliance.print();

	return 0;
}