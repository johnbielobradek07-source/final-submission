#include <iostream>
#include <string>
using namespace std;

int main() {
    string lastName;
    int score;

    // Input: last name and score
    cout << "Enter your last name: ";
    getline(cin, lastName);

    cout << "Enter your score (0-100): ";
    cin >> score;

    // Consume the leftover newline in the buffer
    cin.ignore();

    // Determine letter grade
    char grade;
    if (score >= 90) {
        grade = 'A';
    }
    else if (score >= 80 && score <= 89) {
        grade = 'B';
    }
    else if (score >= 70 && score <= 79) {
        grade = 'C';
    }
    else if (score >= 60 && score <= 69) {
        grade = 'D';
    }
    else {
        grade = 'F';
    }

    // Output: last name and letter grade
    cout << lastName << " - " << grade << endl;

    return 0;
}