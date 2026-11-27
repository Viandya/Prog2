#pragma once

#include <exception>

enum class YearError { invalidInput, negative, tooEarly, future };

class BirthYearException : public std::exception {
    YearError code;

public:
    explicit BirthYearException(YearError code);

    const char* what() const noexcept override;
};
