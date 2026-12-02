// ЛР06. Варіант 5: підрахунок температур нижче, всередині та вище [0;20].
#include <iostream>
int main() {
    constexpr int kLow = 0, kHigh = 20;
    int n = 0;
    if (!(std::cin >> n) || n < 1 || n > 30) { std::cout << "Error: n must be in [1, 30]\n"; return 1; }
    int below = 0, inside = 0, above = 0;
    for (int i = 0; i < n; ++i) {
        int t = 0;
        if (!(std::cin >> t) || t < -100 || t > 100) { std::cout << "Error: invalid temperature\n"; return 1; }
        if (t < kLow) ++below;
        else if (t <= kHigh) ++inside;
        else ++above;
    }
    std::cout << "below / inside / above = " << below << " / " << inside << " / " << above << '\n';
    return 0;
}
