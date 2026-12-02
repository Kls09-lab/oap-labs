// ЛР03. Варіант 5: s = (a+b)^2/(a^2+b^2) - tan(c).
#include <iostream>
#include <iomanip>
#include <cmath>
int main() {
    double a = 0.0, b = 0.0, c = 0.0;
    std::cin >> a >> b >> c;
    const double denominator = a * a + b * b;
    if (denominator == 0.0) {
        std::cout << "Error: denominator is zero\n";
        return 1;
    }
    if (std::fabs(std::cos(c)) < 1e-12) {
        std::cout << "Error: tangent is undefined for this c\n";
        return 1;
    }
    const double s = (a + b) * (a + b) / denominator - std::tan(c);
    std::cout << std::fixed << std::setprecision(4)
              << "a = " << a << ", b = " << b << ", c = " << c
              << "\ns = " << s << '\n';
    return 0;
}
