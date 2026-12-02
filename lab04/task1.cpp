// ЛР04. Завдання 1: розв'язання квадратного рівняння.
#include <iostream>
#include <iomanip>
#include <cmath>
int main() {
    double a = 0.0, b = 0.0, c = 0.0;
    if (!(std::cin >> a >> b >> c)) { std::cout << "Error: invalid input\n"; return 1; }
    std::cout << std::fixed << std::setprecision(4);
    if (a == 0.0) {
        if (b == 0.0) {
            if (c == 0.0) std::cout << "Any x\n";
            else std::cout << "No roots\n";
        } else {
            std::cout << "x = " << -c / b << '\n';
        }
    } else {
        const double d = b * b - 4.0 * a * c;
        if (d < 0.0) std::cout << "No real roots\n";
        else if (d == 0.0) std::cout << "x = " << -b / (2.0 * a) << '\n';
        else {
            const double rootD = std::sqrt(d);
            const double x1 = (-b - rootD) / (2.0 * a);
            const double x2 = (-b + rootD) / (2.0 * a);
            std::cout << "x1 = " << x1 << "\nx2 = " << x2 << '\n';
        }
    }
    return 0;
}
