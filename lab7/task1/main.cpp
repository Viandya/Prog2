#include "StringAnalysis.h"
#include <iostream>

int main() {
    std::cout << "Введите строку:\n";
    std::string input;
    if (!std::getline(std::cin, input)) return 1;
    return analyzeString(input);
}
