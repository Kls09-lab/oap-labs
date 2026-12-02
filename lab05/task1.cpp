// ЛР05. Варіант 5: y = (2x - 1) / (x + 1).
#include <iostream>
#include <iomanip>
int main() {
    constexpr double a = -2.0, h = 0.5;
    std::cout << "i       x           y\n";
    std::cout << std::fixed << std::setprecision(4);
    for (int i = 0; i <= 8; ++i) {
        const double x = a + i * h;
        const double denominator = x + 1.0;
        std::cout << std::setw(1) << i << "  " << std::setw(8) << x << "  ";
        if (denominator == 0.0) std::cout << "undefined\n";
        else std::cout << std::setw(10) << (2.0 * x - 1.0) / denominator << '\n';
    }
    return 0;
}
