#include <iostream>
#include <locale.h>

int transferSum(int a, int b) {
    return a + b;
}

int transferSum(int a, int b, int c) {
    return transferSum(a, b) + c;
}

/*
int main() {
    setlocale(LC_ALL, "Rus");
    std::cout << "Два перевода (40 и 60): " << transferSum(40, 60) << '\n';
    std::cout << "Три перевода (40, 60 и 25): "
        << transferSum(40, 60, 25) << '\n';
    std::cout << "Два нулевых перевода: " << transferSum(0, 0) << '\n';
}
*/