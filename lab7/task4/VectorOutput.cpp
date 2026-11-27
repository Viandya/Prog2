#include "VectorOutput.h"
#include <iostream>

void printVector(const std::vector<float>& numbers) {
    for (float number : numbers) std::cout << number << ' ';
    std::cout << '\n';
}
