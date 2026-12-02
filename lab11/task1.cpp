// ЛР11. Варіант 5: відібрати непарні, видалити елемент з індексу 0,
// шкала scale[i]=2*i+1, лінійний та бінарний пошук.
#include <iostream>
int main() {
    constexpr int kCapacity = 11, kScaleSize = 12;
    int temps[kCapacity]{};
    int n = 0;
    if (!(std::cin >> n) || n < 0 || n > 10) { std::cout << "Error: n must be in [0, 10]\n"; return 1; }
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> temps[i]) || temps[i] < -100 || temps[i] > 100) { std::cout << "Error: invalid temperature\n"; return 1; }
    }
    int key = 0;
    if (!(std::cin >> key) || key < -100 || key > 100) { std::cout << "Error: invalid key\n"; return 1; }
    int selected[kCapacity]{};
    int selectedCount = 0;
    for (int i = 0; i < n; ++i) if (temps[i] % 2 != 0) selected[selectedCount++] = temps[i];
    std::cout << "selected (" << selectedCount << "):";
    for (int i = 0; i < selectedCount; ++i) std::cout << ' ' << selected[i];
    std::cout << '\n';
    if (n > 0) {
        for (int i = 0; i < n - 1; ++i) temps[i] = temps[i + 1];
        --n;
    } else {
        std::cout << "Position out of range\n";
    }
    std::cout << "changed (" << n << "):";
    for (int i = 0; i < n; ++i) std::cout << ' ' << temps[i];
    std::cout << '\n';
    int linearIndex = -1, comparisons = 0;
    for (int i = 0; i < n; ++i) {
        ++comparisons;
        if (temps[i] == key) { linearIndex = i; break; }
    }
    std::cout << "linear: index " << linearIndex << ", comparisons " << comparisons << '\n';
    int scale[kScaleSize]{};
    for (int i = 0; i < kScaleSize; ++i) scale[i] = 2 * i + 1;
    bool increasing = true;
    for (int i = 1; i < kScaleSize; ++i) if (scale[i] <= scale[i - 1]) increasing = false;
    if (!increasing) { std::cout << "Error: scale is not increasing\n"; return 2; }
    std::cout << "scale:";
    for (int i = 0; i < kScaleSize; ++i) std::cout << ' ' << scale[i];
    std::cout << '\n';
    int low = 0, high = kScaleSize - 1, binaryIndex = -1, steps = 0;
    while (low <= high) {
        const int mid = low + (high - low) / 2;
        ++steps;
        if (scale[mid] == key) { binaryIndex = mid; break; }
        if (scale[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    std::cout << "binary: index " << binaryIndex << ", steps " << steps << '\n';
    return 0;
}
