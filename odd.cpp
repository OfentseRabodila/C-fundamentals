#include <iostream>

void byvalue(int *scores, int qty) {
    std::cout << "\n[By Value]\n";
    for (int i = 0; i < qty; i++) {
        std::cout << "Enter score " << i + 1 << ": ";
        std::cin >> scores[i];
    }
    for (int i = 0; i < qty; i++) {
        std::cout << "Score " << i + 1 << ": " << scores[i] << std::endl;
    }
}

void byref(int *&scores, int &qty) {
    std::cout << "\n[By Reference]\n";
    for (int i = 0; i < qty; i++) {
        std::cout << "Enter score " << i + 1 << ": ";
        std::cin >> scores[i];
    }
    for (int i = 0; i < qty; i++) {
        std::cout << "Score " << i + 1 << ": " << scores[i] << std::endl;
    }
}

void byptr(int **scores, int *qty) {
    std::cout << "\n[By Pointer]\n";
    for (int i = 0; i < *qty; i++) {
        std::cout << "Enter score " << i + 1 << ": ";
        std::cin >> (*scores)[i]; // correct dereference
    }
    for (int i = 0; i < *qty; i++) {
        std::cout << "Score " << i + 1 << ": " << (*scores)[i] << std::endl;
    }
}

int main() {
    int qty;
    std::cout << "How many scores for byvalue and byref? ";
    std::cin >> qty;

    int *scores = new int[qty];
    byvalue(scores, qty);
    byref(scores, qty);
    delete[] scores;

    int quantity;
    std::cout << "How many scores for byptr? ";
    std::cin >> quantity;

    int *score = new int[quantity];
    byptr(&score, &quantity);
    delete[] score;

    return 0;
}

