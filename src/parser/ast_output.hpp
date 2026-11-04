#pragma once

#include "nodes.hpp"
#include <iosfwd>

// Выводит AST в текстовом виде с отступами
void print_ast(const Node* root, std::ostream& out, int indent = 0);

// Выводит AST в формате графа DOT
void print_ast_dot(const Node* root, std::ostream& out);

// Выводит AST в формате XML
void print_ast_xml(const Node* root, std::ostream& out);

// Возвращает отображаемое значение узла
std::string node_value(const Node& value);
