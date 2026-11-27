#include "TextValidation.h"
#include <iostream>

int main() {
    std::cout << "Введите имя:\n";
    std::string input;
    if (!std::getline(std::cin, input)) return 1;
    if (checkName(input) != 0) return 1;

    const std::string text = "Почта кафедры: info@example.org. Для студентов: "
                              "study.group@example.edu, tutor+lab@cs.example.net.";
    printEmails(text);
}
