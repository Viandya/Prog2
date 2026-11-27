#include "Notes.h"
#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>

int main() {
    std::cout << "Введите радиус окружности:\n";
    double radius;
    if (!(std::cin >> radius) || !std::isfinite(radius) || radius < 0) {
        std::cerr << "Некорректный радиус\n";
        return 1;
    }
    const double length = 2 * std::acos(-1.0) * radius;
    std::cout << "Длина окружности: " << std::setprecision(15) << length << '\n';
    std::cout << "С округлением: " << std::fixed << std::setprecision(3) << length << '\n';
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    return editNotes("notes.txt");
}
