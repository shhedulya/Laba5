#include <iostream>
#include <locale.h>

int newBalance(int balance, int income) {
    return balance + income;
}

/*
int main() {
    setlocale(LC_ALL, "Rus");
    int balance = 100;

    std::cout << "После поступления 50: " << newBalance(balance, 50) << '\n';
    std::cout << "После поступления 0: " << newBalance(balance, 0) << '\n';
    std::cout << "Исходный баланс: " << balance << '\n';
}
*/