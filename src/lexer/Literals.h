#pragma once

#include <cstdint>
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
    std::int32_t value = 0;
    IntType type = IntType::Int32;
    bool isUnsigned = false;

    std::string bigDigits;
    bool requiresUnaryMinus = false; // Десятичная величина 2147483648 до проверки знака
};

enum class FloatType {
    Float32,
    Float64
};

struct FloatLiteral {
    FloatType type = FloatType::Float64;
    float singleValue = 0;
    double doubleValue = 0;
};

struct DecimalLiteral {
    std::string text;
};

inline const char* intSuffix(const IntLiteral& literal)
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
