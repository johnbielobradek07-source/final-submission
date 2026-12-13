#include <iostream>
#include <string>
#include <iomanip> // for std::setprecision

// Function to compute batting average
// Formula: batting average = hits / atBats
// Returns 0 if atBats is zero to avoid division by zero
double computeBattingAverage(int hits, int atBats) {
    if (atBats == 0) {
        return 0.0; // Avoid division by zero
    }
    return static_cast<double>(hits) / atBats;
}

int main() {
    std::string lastName;
    int hits, atBats;
    int playerCount = 0;

    std::cout << "Enter player's last name, hits, and at bats (Ctrl+Z to stop):\n";

    // Loop until EOF (Ctrl+Z on Windows, Ctrl+D on Linux/Mac)
    while (std::cin >> lastName >> hits >> atBats) {
        // Validate inputs
        if (hits < 0 || atBats < 0) {
            std::cout << "Invalid input: hits and at bats must be non-negative.\n";
            continue; // Skip to next iteration
        }

        double avg = computeBattingAverage(hits, atBats);

        // Display player info
        std::cout << std::fixed << std::setprecision(3); // 3 decimal places
        std::cout << "Player: " << lastName
            << " | Batting Average: " << avg << "\n";

        playerCount++;
    }

    // Display total players entered
    std::cout << "\nTotal players entered: " << playerCount << "\n";

    return 0;
}