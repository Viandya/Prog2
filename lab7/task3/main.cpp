#include <cmath>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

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

    const char* filename = "notes.txt";
    // Открытие в режиме добавления создаёт файл и сохраняет предыдущие записи.
    if (!std::ofstream(filename, std::ios::app)) {
        std::cerr << "Не удалось открыть файл\n";
        return 1;
    }
    while (true) {
        std::cout << "Введите строку или команду (read, erase, exit):\n";
        std::string line;
        if (!std::getline(std::cin, line) || line == "exit") break;
        if (line == "read") {
            std::ifstream file(filename);
            while (std::getline(file, line)) std::cout << line << '\n';
            if (!file.eof()) {
                std::cerr << "Ошибка чтения файла\n";
                return 1;
            }
        } else {
            bool erase = line == "erase";
            std::ofstream file(filename, erase ? std::ios::trunc : std::ios::app);
            if (!erase) file << line << '\n';
            file.close();
            if (!file) {
                std::cerr << "Ошибка записи файла\n";
                return 1;
            }
        }
    }
}
