// ЛР12. Варіант 5: int[6][6], сума додатних у рядку, кількість від'ємних у стовпці,
// C1-пошук першого входження стовпцями, сума обох діагоналей.
#include <iostream>
#include <iomanip>
int main() {
    constexpr int kMaxSize = 6;
    int rows = 0, cols = 0;
    if (!(std::cin >> rows >> cols) || rows < 1 || rows > kMaxSize || cols < 1 || cols > kMaxSize) {
        std::cout << "Error: dimensions must be in [1, 6]\n"; return 1;
    }
    int m[kMaxSize][kMaxSize]{};
    for (int i = 0; i < rows; ++i) for (int j = 0; j < cols; ++j) {
        if (!(std::cin >> m[i][j]) || m[i][j] < -100 || m[i][j] > 100) {
            std::cout << "Error: invalid matrix value\n"; return 1;
        }
    }
    int key = 0;
    if (!(std::cin >> key) || key < -100 || key > 100) { std::cout << "Error: invalid key\n"; return 1; }
    std::cout << "matrix " << rows << " x " << cols << ":\n";
    for (int i = 0; i < rows; ++i) {
        int rowSum = 0;
        for (int j = 0; j < cols; ++j) { std::cout << std::setw(5) << m[i][j]; if (m[i][j] > 0) rowSum += m[i][j]; }
        std::cout << " |" << std::setw(5) << rowSum << '\n';
    }
    for (int j = 0; j < cols; ++j) std::cout << "-----";
    std::cout << '\n';
    for (int j = 0; j < cols; ++j) {
        int negatives = 0;
        for (int i = 0; i < rows; ++i) if (m[i][j] < 0) ++negatives;
        std::cout << std::setw(5) << negatives;
    }
    std::cout << '\n';
    int foundRow = -1, foundCol = -1, comparisons = 0;
    bool isFound = false;
    for (int j = 0; j < cols && !isFound; ++j) {
        for (int i = 0; i < rows && !isFound; ++i) {
            ++comparisons;
            if (m[i][j] == key) { foundRow = i; foundCol = j; isFound = true; }
        }
    }
    if (isFound) std::cout << "key " << key << ": [" << foundRow << "][" << foundCol << "], comparisons " << comparisons << '\n';
    else std::cout << "key " << key << ": not found, comparisons " << comparisons << '\n';
    if (rows != cols) {
        std::cout << "not square: diagonals and transpose skipped\n";
        return 0;
    }
    int diagonalSum = 0;
    for (int i = 0; i < rows; ++i) {
        diagonalSum += m[i][i];
        if (i != rows - 1 - i) diagonalSum += m[i][rows - 1 - i];
    }
    std::cout << "both diagonals sum = " << diagonalSum << '\n';
    int swaps = 0;
    for (int i = 0; i < rows; ++i) for (int j = i + 1; j < cols; ++j) {
        const int temp = m[i][j]; m[i][j] = m[j][i]; m[j][i] = temp; ++swaps;
    }
    std::cout << "transposed, swaps " << swaps << ":\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) std::cout << std::setw(5) << m[i][j];
        std::cout << '\n';
    }
    return 0;
}
