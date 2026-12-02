// ЛР03. Завдання 1: параметри трикутника за формулою Герона.
#include <iostream>
#include <iomanip>
#include <cmath>
int main() {
    double a = 0.0, b = 0.0, c = 0.0;
    std::cin >> a >> b >> c;
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        std::cout << "Error: invalid triangle\n";
        return 1;
    }
    const double p = (a + b + c) / 2.0;
    const double area = std::sqrt(p * (p - a) * (p - b) * (p - c));
    const double r = area / p;
    const double circumR = a * b * c / (4.0 * area);
    const double h = 2.0 * area / a;
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "p = " << p << "\nS = " << area << "\nr = " << r
              << "\nR = " << circumR << "\nh = " << h << '\n';
    return 0;
}
