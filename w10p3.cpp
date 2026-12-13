#include <iostream>
#include <string>
using namespace std;

// Function that receives credit hours and financial aid by VALUE,
// and returns tuition and tuition owed by REFERENCE.
void computeTuition(int creditHours, double financialAid,
    double& tuition, double& tuitionOwed)
{
    tuition = creditHours * 250.0;          // Tuition calculation
    tuitionOwed = tuition - financialAid;   // Amount owed
}

int main()
{
    string lastName;
    int creditHours;
    double financialAid;

    double tuition, tuitionOwed;
    double totalOwed = 0.0;
    int count = 0;

    cout << "Enter last name, credit hours, and financial aid. ";
        cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.";

        // Loop continues until EOF (Ctrl+Z)
        while (cin >> lastName >> creditHours >> financialAid)
        {
            // Call function: tuition and tuitionOwed passed by reference
            computeTuition(creditHours, financialAid, tuition, tuitionOwed);

            // Display student results
            cout << "Student: " << lastName << endl;
            cout << "  Tuition: $" << tuition << endl;
            cout << "  Tuition Owed: $" << tuitionOwed << endl << endl;

            // Accumulate totals
            totalOwed += tuitionOwed;
            count++;
        }

    // After loop ends, display summary
    if (count > 0)
    {
        double averageOwed = totalOwed / count;

        cout << "----------------------------------------";
            cout << "Total Students: " << count << endl;
        cout << "Total Tuition Owed: $" << totalOwed << endl;
        cout << "Average Amount Owed: $" << averageOwed << endl;
    }
    else
    {
        cout << "No student data was entered. ";
    }

    return 0;
}