#pragma once

#include "nodes.hpp"
#include <utility>

// Создаёт временный список во владении контекста парсера
template<class T> T* create_semantic_list(parse_context& context, T value = {}) {
    semantic_list_storage<T>* storage = new semantic_list_storage<T>();

    try {
        storage->value = value;
        context.lists.push_back(storage);
    } catch (...) {
        delete storage;
        throw;
    }

    return &storage->value;
}

// Забирает содержимое строки сканера и удаляет временный объект
std::string take_text(std::string* text);

// Создаёт строку резервного грамматического интерфейса INTERP_*
Expression* create_interpolated_string(parse_context& context, const expression_list& parts);

// Создаёт текстовый сегмент резервного интерфейса интерполяции
Expression* create_interpolation_text(parse_context& context, std::string text);

// Создаёт сегмент выражения резервного интерфейса интерполяции
Expression* create_interpolation_expression(parse_context& context, Expression* operand);
