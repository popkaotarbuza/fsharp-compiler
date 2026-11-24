#pragma once

#include "nodes.hpp"
#include <iosfwd>

// Выводит AST в формате графа DOT
void printAstDot(const Node* root, std::ostream& out);

// Выводит AST в формате XML
void printAstXml(const Node* root, std::ostream& out);

// Возвращает отображаемое значение узла
std::string nodeValue(const Node& value);
