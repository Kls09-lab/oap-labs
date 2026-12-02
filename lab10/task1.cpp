// ЛР10. Варіант 5: std::array, перший мінімум і перший максимум та розмах.
#include <iostream>
#include <array>
int main() {
    constexpr int kMaxSize = 100;
    std::array<int, kMaxSize> temps{};
    int n = 0;
    while (true) {
        int t = 0;
        if (!(std::cin >> t)) {
            if (std::cin.eof()) break;
            std::cout << "Error: invalid token\n"; return 1;
        }
        if (t == 999) break;
        if (t < -100 || t > 100) { std::cout << "Error: temperature out of range\n"; return 1; }
        if (n == kMaxSize) { std::cout << "Error: too many readings\n"; return 1; }
        temps[n] = t;
        ++n;
    }
    if (n == 0) { std::cout << "No data\n"; return 0; }
    int minValue = temps[0], maxValue = temps[0];
    int minDay = 1, maxDay = 1;
    for (int i = 1; i < n; ++i) {
        if (temps[i] < minValue) { minValue = temps[i]; minDay = i + 1; }
        if (temps[i] > maxValue) { maxValue = temps[i]; maxDay = i + 1; }
    }
    std::cout << "min = " << minValue << " (day " << minDay << "), max = "
              << maxValue << " (day " << maxDay << "), range = " << maxValue - minValue << '\n';
    return 0;
}
