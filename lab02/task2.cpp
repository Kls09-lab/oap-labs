// ЛР02. Варіант 5: ціна в копійках, кількість, внесена сума в копійках.
#include <iostream>
#include <iomanip>
int main() {
    int priceKop = 0;
    int quantity = 0;
    int paidKop = 0;
    if (!(std::cin >> priceKop >> quantity >> paidKop)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    if (priceKop < 0 || quantity < 0 || paidKop < 0) {
        std::cout << "Error: values must be non-negative\n";
        return 1;
    }
    const int costKop = priceKop * quantity;
    const int changeKop = paidKop - costKop;
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "cost = " << costKop / 100.0 << " UAH\n";
    std::cout << "change = " << changeKop / 100.0 << " UAH\n";
    return 0;
}
