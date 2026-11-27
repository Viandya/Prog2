#pragma once

#include <string>

// Поля структуры открыты по умолчанию, поэтому main заполняет их напрямую.
struct Player {
    int id;
    std::string login;
    std::string password;

    void print(); // По заданию метод вывода находится в структуре
};
