#include <iostream>       // For input and output
#include <vector>         // For std::vector
#include <string>         // For std::string

// 1. Define a structure to hold employee information
struct Employee {
    std::string name;          // Each employee has one name
    std::vector<int> scores;   // Each employee has a list of scores
};

int main() {
    std::vector<Employee> employees(4);  // 2. A vector of 4 employees
    int score_input;

    // 3. Loop through each employee to collect data
    for (int i = 0; i < 4; i++) {
        std::cout << "Enter employee " << i + 1 << "'s name: ";
        std::cin >> employees[i].name;

        std::cout << "Enter 3 scores for " << employees[i].name << ":\n";
        for (int j = 0; j < 3; j++) {
            std::cin >> score_input;
            employees[i].scores.push_back(score_input); // Add each score to their vector
        }
    }

    return 0; }