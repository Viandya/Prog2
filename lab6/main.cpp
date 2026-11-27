#include "BirthYearException.h"

#include <ctime>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

// Читаем целое число целиком: например, «2abc» считается ошибкой.
bool readInteger(long long& value) {
    std::string token;
    if (!(std::cin >> token)) return false;
    std::istringstream input(token);
    return (input >> value) && input.eof();
}

int main() {
    std::cout << "Введите число 1, 2 или 3:\n";
    try {
        long long number;
        if (!readInteger(number) || number < 1 || number > 3) {
            throw std::invalid_argument("Некорректное значение");
        }
        const char* words[] = {"Один", "Два", "Три"};
        std::cout << words[number - 1] << '\n';
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << '\n';
    }

    std::cout << "Введите год своего рождения:\n";
    try {
        long long year;
        if (!readInteger(year)) throw BirthYearException(YearError::invalidInput);
        // Отрицательный год также меньше 1850, поэтому проверяем знак первым.
        if (year < 0) throw BirthYearException(YearError::negative);
        if (year < 1850) throw BirthYearException(YearError::tooEarly);

        std::time_t now = std::time(nullptr);
        int currentYear = std::localtime(&now)->tm_year + 1900;
        if (year > currentYear) throw BirthYearException(YearError::future);

        std::cout << "Спасибо!\n";
    } catch (const BirthYearException& error) {
        std::cout << error.what() << '\n';
    }
}
