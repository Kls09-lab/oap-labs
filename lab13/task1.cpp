// ЛР13. Варіант 5: поворот матриці проти годинникової стрілки;
// у S потрапляють рядки, максимум яких >= 10.
#include <iostream>
#include <iomanip>
int main() {
    int rows = 0, cols = 0;
    if (!(std::cin >> rows >> cols) || rows < 1 || rows > 31 || cols < 1 || cols > 24) {
        std::cout << "Error: dimensions out of range\n"; return 1;
    }
    int* a = new int[rows * cols]{};
    for (int i = 0; i < rows; ++i) for (int j = 0; j < cols; ++j) {
        int value = 0;
        if (!(std::cin >> value) || value < -100 || value > 100) {
            delete[] a;
            std::cout << "Error: invalid temperature\n"; return 1;
        }
        a[i * cols + j] = value;
    }
    const int bRows = cols, bCols = rows;
    int* b = new int[bRows * bCols]{};
    for (int i = 0; i < rows; ++i) for (int j = 0; j < cols; ++j)
        b[(cols - 1 - j) * bCols + i] = a[i * cols + j];
    std::cout << "B (" << bRows << " x " << bCols << "):\n";
    for (int i = 0; i < bRows; ++i) {
        for (int j = 0; j < bCols; ++j) std::cout << std::setw(6) << b[i * bCols + j];
        std::cout << '\n';
    }
    bool* keep = new bool[rows]{};
    int k = 0;
    for (int i = 0; i < rows; ++i) {
        int maximum = a[i * cols];
        for (int j = 1; j < cols; ++j) if (a[i * cols + j] > maximum) maximum = a[i * cols + j];
        keep[i] = maximum >= 10;
        if (keep[i]) ++k;
    }
    std::cout << "selected rows:";
    for (int i = 0; i < rows; ++i) if (keep[i]) std::cout << ' ' << i;
    std::cout << "\nk = " << k << '\n';
    int* s = nullptr;
    if (k > 0) {
        s = new int[k * cols];
        int outRow = 0;
        for (int i = 0; i < rows; ++i) if (keep[i]) {
            for (int j = 0; j < cols; ++j) s[outRow * cols + j] = a[i * cols + j];
            ++outRow;
        }
    }
    std::cout << "S (" << k << " x " << cols << "):\n";
    for (int i = 0; i < k; ++i) {
        for (int j = 0; j < cols; ++j) std::cout << std::setw(6) << s[i * cols + j];
        std::cout << '\n';
    }
    delete[] s;
    delete[] keep;
    delete[] b;
    delete[] a;
    return 0;
}
