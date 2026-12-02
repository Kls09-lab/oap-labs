// ЛР01. Налаштування середовища розробки. Варіант 5
// Гришко Микола, група 21 КІ
#include <iostream>
int main() {
    std::cout << "Student: Hryshko Mykola\n";
    std::cout << "Group:   KI-21\n";
    std::cout << "Variant: 5\n";
#if defined(_MSC_VER)
    std::cout << "Compiler: MSVC " << _MSC_VER << ", standard " << _MSVC_LANG << '\n';
#elif defined(__clang__)
    std::cout << "Compiler: clang " << __clang_major__ << ", standard " << __cplusplus << '\n';
#elif defined(__GNUC__)
    std::cout << "Compiler: g++ " << __GNUC__ << '.' << __GNUC_MINOR__
              << ", standard " << __cplusplus << '\n';
#endif
    return 0;
}
