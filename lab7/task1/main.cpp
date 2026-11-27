#include <clocale>
#include <cstdlib>
#include <iostream>
#include <cstdio>
#include <string>

int main() {
    // В UTF-8 русская буква занимает несколько байтов. Читаем строку по символам.
    std::cout << "Введите строку:\n";
    std::string input;
    if (!std::getline(std::cin, input)) return 1;
    std::setlocale(LC_CTYPE, "en_US.UTF-8");
    std::wstring text(input.size(), L'\0');
    auto count = std::mbstowcs(text.data(), input.c_str(), input.size());
    if (count == static_cast<std::size_t>(-1)) return 1;
    text.resize(count);

    std::wstring part;
    if (text.size() >= 2) part = text.substr(1, 3);
    std::printf("Подстрока: %ls\n", part.c_str());

    auto index = text.find(L'a');
    if (index == std::wstring::npos) {
        std::cout << "Символа a не найдено\n";
    } else {
        std::cout << "Индекс первого a: " << index << '\n';
    }
}
