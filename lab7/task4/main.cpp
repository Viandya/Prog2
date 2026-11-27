#include "Settings.h"
#include <iostream>
#include <vector>

void printVector(const std::vector<float>& numbers) {
    for (float number : numbers) std::cout << number << ' ';
    std::cout << '\n';
}

int main() {
    std::vector<float> numbers;
    for (float value : {1.5f, 2.5f, 3.5f, 4.5f, 5.5f}) {
        numbers.push_back(value);
    }
    printVector(numbers);
    numbers.insert(numbers.begin() + 3, 4.0f);
    printVector(numbers);
    numbers.pop_back();
    printVector(numbers);

    // Проверка до перехода к статическим методам:
    // Settings settings;
    // settings.Add("language", "ru");
    // std::cout << settings.Get("language") << '\n';
    // settings.Print();

    Settings::Add("language", "ru");
    Settings::Add("theme", "dark");
    std::cout << "Язык: " << Settings::Get("language") << '\n';
    Settings::Print();
}
