#pragma once

#include <string>

// Разрядности и специальные виды целочисленных литералов
enum class IntType {
    Int8,
    Int16,
    Int32,
    Int64,
    NativeInt,
    BigInt
};

// Значение целого литерала с типом и признаком беззнаковости
struct IntLiteral {
    unsigned long long value = 0;
    IntType type = IntType::Int32;
    bool isUnsigned = false;

    std::string bigDigits;
};

// Машинная точность вещественного литерала
enum class FloatType {
    Float32,
    Float64
};

// Значение вещественного литерала выбранной точности
struct FloatLiteral {
    FloatType type = FloatType::Float64;
    float singleValue = 0;
    double doubleValue = 0;
};

// Точная десятичная запись литерала decimal
struct DecimalLiteral {
    std::string text;
};

// Возвращает канонический суффикс целочисленного литерала
inline const char* int_suffix(const IntLiteral& literal)
{
    switch (literal.type) {
        case IntType::Int8:         return literal.isUnsigned ? "uy" : "y";
        case IntType::Int16:        return literal.isUnsigned ? "us" : "s";
        case IntType::Int32:        return literal.isUnsigned ? "u" : "";
        case IntType::Int64:        return literal.isUnsigned ? "UL" : "L";
        case IntType::NativeInt:    return literal.isUnsigned ? "un" : "n";
        case IntType::BigInt:       return "I";
    }

    return "";
}
