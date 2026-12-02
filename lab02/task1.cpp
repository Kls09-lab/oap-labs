// ЛР02. Виправлена навчальна програма; діагностичну копію з помилками зберігати окремо.
#include <iostream>
int main() {
    int first = 0;
    int second = 0;
    std::cout << "Enter two integers: ";
    if (!(std::cin >> first >> second)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    if (first < -100 || first > 100 || second < -100 || second > 100) {
        std::cout << "Error: values must be in [-100, 100]\n";
        return 1;
    }
    const int sum = first + second;
    std::cout << "Sum = " << sum << '\n';
    std::cout << "Square of sum = " << sum * sum << '\n';
    std::cout << "Average = " << static_cast<double>(sum) / 2.0 << '\n';
    return 0;
}
