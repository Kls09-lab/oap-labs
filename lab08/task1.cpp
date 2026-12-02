// ЛР08. Варіант 5: z=sqrt(x+y), якщо x+y>=0.
#include <iostream>
#include <iomanip>
#include <cmath>
int main() {
    constexpr double kStart = -1.0, kStep = 0.5;
    std::cout << "x\\y" << std::fixed << std::setprecision(4);
    for (int j = 0; j < 5; ++j) std::cout << std::setw(12) << (kStart + j * kStep);
    std::cout << '\n';
    for (int i = 0; i < 5; ++i) {
        const double x = kStart + i * kStep;
        std::cout << std::setw(6) << x;
        for (int j = 0; j < 5; ++j) {
            const double y = kStart + j * kStep;
            const double value = x + y;
            if (value < 0.0) std::cout << std::setw(12) << "undefined";
            else std::cout << std::setw(12) << std::sqrt(value);
        }
        std::cout << '\n';
    }
    return 0;
}
