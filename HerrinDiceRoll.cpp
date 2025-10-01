#include <iostream>
#include <cstdlib>
#include <ctime> 

int main() {
    std::string player1, player2;
    int roll1, roll2;
    std::string status1 = "", status2 = "";
    
    // Color Codes
    const std::string RED = "\033[31m";
    const std::string GREEN = "\033[0m";
    const std::string RESET = "\033[0m";
    
    // Seed
    srand(time(0));

    // Player names
    std::cout <<"           Players\n";
    std::cout << "****************************\n";
    std::cout << "Enter name for Player 1: \n";
    std::cin >> player1;
    std::cout << "****************************\n";
    std::cout << "Enter name for Player 2: \n";
    std::cin >> player2;

    // Roll
    roll1 = rand() % 20 + 1;
    roll2 = rand() % 20 + 1;

    // Critical Status
    if (roll1 == 1) {
        status1 = RED + "CRITAL FAILURE!" + RESET;
    } else if (roll1 == 20) {
        status1 = GREEN + "CRITICAL SUCCESS!" + RESET;
    }

    if (roll2 == 1) {
        status2 = RED + "CRITICAL FAILURE!" + RESET;
    } else if (roll2 == 20) {
        status2 = GREEN + "CRITICAL SUCCESS" + RESET;
    }

    // Show results
    std::cout << "\n" << player1 << " rolled: " << roll1 << "\n\n";
    if (status1 != "") {
        std::cout << "CRITICAL SUCCESS!\n\n";
    }
    std::cout << "****************************\n";

    std::cout << "\n" << player2 << " rolled: " << roll2 << "\n\n";
    if (status2 != "") {
        std::cout << "CRITAL FAILURE!\n\n";
    }

std::cout << "****************************\n";

    // Results
    std::cout << "\n\nResult: ";
    if (roll1 > roll2) {
        std::cout << player1 << " wins!";
    } else if (roll2 > roll1) {
        std::cout << player2 << " wins!";
    } else {
        std::cout << "Evenly Matched!";
    }

    return 0;
}