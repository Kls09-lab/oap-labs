// ЛР04. Варіант 5: три гілки кусочно заданої функції.
#include <iostream>
#include <iomanip>
#include <cmath>
int main() {
    constexpr double a = -3.0, b = 3.0;
    double x = 0.0;
    if (!(std::cin >> x)) { std::cout << "Error: invalid input\n"; return 1; }
    double y = 0.0;
    int branch = 0;
    if (x < a) {
        branch = 1;
        y = 2.0 * x + 3.0;
    } else if (x <= b) {
        branch = 2;
        const double radicand = 9.0 - x * x;
        if (radicand < 0.0) { std::cout << "Error: negative radicand\n"; return 1; }
        y = std::sqrt(radicand);
    } else {
        branch = 3;
        const double argument = x - 3.0;
        if (argument <= 0.0) { std::cout << "Error: logarithm argument must be positive\n"; return 1; }
        y = std::log(argument);
    }
    std::cout << std::fixed << std::setprecision(4)
              << "x = " << x << ", branch = " << branch << ", y = " << y << '\n';
    return 0;
}
