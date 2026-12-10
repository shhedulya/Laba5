#include <iostream>
#include <locale.h>

void deposit(int& balance, int amount) {
    balance += amount;
}

/*
int main() {
    setlocale(LC_ALL, "Rus");
    int balance = 100;

    std::cout << "До пополнения: " << balance << '\n';
    deposit(balance, 50);
    std::cout << "После пополнения на 50: " << balance << '\n';

    std::cout << "До второго пополнения: " << balance << '\n';
    deposit(balance, 0);
    std::cout << "После пополнения на 0: " << balance << '\n';
}
*/