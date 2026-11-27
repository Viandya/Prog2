#include <clocale>
#include <cstdlib>
#include <iostream>
#include <locale>
#include <regex>
#include <string>

int main() {
    std::cout << "Введите имя:\n";
    std::string input;
    if (!std::getline(std::cin, input)) return 1;
    std::setlocale(LC_CTYPE, "en_US.UTF-8");
    std::wstring name(input.size(), L'\0');
    auto count = std::mbstowcs(name.data(), input.c_str(), input.size());
    if (count == static_cast<std::size_t>(-1)) return 1;
    name.resize(count);

    // Заглавная буква и ещё от 1 до 31 буквы любого регистра.
    std::wregex namePattern;
    namePattern.imbue(std::locale("en_US.UTF-8"));
    namePattern.assign(L"[[:upper:]А-ЯЁ][[:alpha:]А-Яа-яЁё]{1,31}");
    if (std::regex_match(name, namePattern)) {
        std::cout << "Корректное имя\n";
    } else {
        std::cout << "Некорректное имя\n";
    }

    const std::string text = "Почта кафедры: info@example.org. Для студентов: "
                              "study.group@example.edu, tutor+lab@cs.example.net.";
    const std::regex emailPattern(R"([A-Za-z0-9_%+.-]+@[A-Za-z0-9-]+(\.[A-Za-z0-9-]+)*\.[A-Za-z]{2,})");
    std::cout << "Найденные e-mail:\n";
    for (std::sregex_iterator it(text.begin(), text.end(), emailPattern), end; it != end; ++it) {
        std::cout << it->str() << '\n';
    }
}
