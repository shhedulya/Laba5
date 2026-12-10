#include <iostream>
#include <locale.h>

int cashOut(int amount, int fee = 2) {
    return amount + fee;
}

/*
int main() {
    setlocale(LC_ALL, "Rus");
    std::cout << "Снятие 100 с комиссией по умолчанию: "
        << cashOut(100) << '\n';       // 102
    std::cout << "Снятие 100 с комиссией 5: "
        << cashOut(100, 5) << '\n';    // 105
    std::cout << "Снятие 100 без комиссии: "
        << cashOut(100, 0) << '\n';    // 100
}
*/