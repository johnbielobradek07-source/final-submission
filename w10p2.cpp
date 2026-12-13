#include <iostream>
using namespace std;

// Example tables (modify as needed)
double getWeightRate(double weight) {
	if (weight > 100) return 0.02;   // Rate for weight > 100
	if (weight > 50) return 0.03;    // Rate for weight > 50
	return .05;    // Default rate
}

double getAreaCharge(int zip) {
    // Example area charge table by ZIP range
    if (zip == 60171) return 2.00;   
    if (zip == 60172) return 2.50;   
    if (zip == 60635) return 3.00;   
    return 5.00;   // Default charge
}

// Single function required
void computeCharges(double weight, int zip,
    double& weightCharge,
    double& areaCharge,
    double& postage)
{
    double rate = getWeightRate(weight);
    weightCharge = weight * rate;
    areaCharge = getAreaCharge(zip);
    postage = weightCharge + areaCharge;
}

int main() {
    double weight;
    int zip;
    int count = 0;

    cout << "Enter weight and ZIP code (Ctrl+Z to stop): ";

        while (cin >> weight >> zip) {
            double weightCharge, areaCharge, postage;

            computeCharges(weight, zip, weightCharge, areaCharge, postage);

            cout << "Area Charge: $" << areaCharge << endl;
            cout << "Weight Charge: $" << weightCharge << endl;
            cout << "Postage: $" << postage << endl;
            cout << "----------------------------  ";

                count++;
        }

    cout << "Number of entries: " << count << endl;
    return 0;
}