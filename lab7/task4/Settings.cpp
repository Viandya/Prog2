#include "Settings.h"
#include <iostream>

std::map<std::string, std::string> Settings::values;

void Settings::Add(const std::string& key, const std::string& value) {
    values[key] = value;
}

std::string Settings::Get(const std::string& key) {
    return values.at(key);
}

void Settings::Print() {
    for (const auto& [key, value] : values) {
        std::cout << key << " = " << value << '\n';
    }
}
