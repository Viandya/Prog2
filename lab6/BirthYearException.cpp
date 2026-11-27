#include "BirthYearException.h"

BirthYearException::BirthYearException(YearError code) : code(code) {}

const char* BirthYearException::what() const noexcept {
    switch (code) {
        case YearError::negative: return "Вы ввели отрицательное число!";
        case YearError::tooEarly: return "Что-то не верится...";
        case YearError::future: return "Вы ещё не родились";
        case YearError::invalidInput: return "Некорректное значение";
    }
    return "Некорректное значение";
}
