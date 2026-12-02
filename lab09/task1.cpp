// ЛР09. Варіант 5: геометричний ряд 1 + x + x^2 + ..., x=0.8.
#include <iostream>
#include <iomanip>
#include <cmath>
int main() {
    constexpr double kX = 0.8;
    constexpr double kEps = 1e-6;
    constexpr int kMaxTerms = 1000;
    double term = 1.0;
    double sum = term;
    int terms = 1;
    double bound = 0.0;
    while (true) {
        const double nextTerm = term * kX;
        bound = std::fabs(nextTerm) / (1.0 - std::fabs(kX));
        if (bound <= kEps) break;
        if (terms == kMaxTerms) {
            std::cout << "Not converged: term limit\n";
            return 2;
        }
        sum += nextTerm;
        term = nextTerm;
        ++terms;
    }
    std::cout << std::setprecision(12)
              << "sum = " << sum << "\nterms = " << terms << "\nbound = " << bound << '\n';
    return 0;
}
