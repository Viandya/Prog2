#pragma once

#include <map>
#include <string>

class Settings {
    static std::map<std::string, std::string> values;

public:
    static void Add(const std::string& key, const std::string& value);
    static std::string Get(const std::string& key);
    static void Print();
};
