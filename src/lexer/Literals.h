#pragma once

#include <cstdint>

// Значение целого литерала учебного подмножества
struct IntLiteral {
    std::int32_t value;
    bool requiresUnaryMinus; // Десятичная величина 2147483648 до проверки знака
};
