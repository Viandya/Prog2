#include "Notes.h"
#include <fstream>
#include <iostream>
#include <string>

int editNotes(const char* filename) {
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
    return 0;
}
