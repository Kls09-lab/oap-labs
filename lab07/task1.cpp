// ЛР07. Варіант 5: сума t_i=(i+4)/i, i=1..n.
#include <iostream>
#include <iomanip>
int main() {
    constexpr int kA = 1, kB = 4, kC = 0;
    int n = 0;
    if (!(std::cin >> n) || n < 1 || n > 20) { std::cout << "Error: n must be in [1, 20]\n"; return 1; }
    double result = 0.0;
    for (int i = 1; i <= n; ++i) {
        const double term = static_cast<double>(kA * i + kB) / (i + kC);
        result += term;
    }
    std::cout << std::fixed << std::setprecision(6) << "S = " << result << '\n';
    return 0;
}
