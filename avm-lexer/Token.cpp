#include "./Token.hpp"
#include "../avm-reflection/reflection.hpp"
#include <format>
#include <utility>

std::string format_as(const Token &t) {
  auto literal = t.literal;
  if (t.type == TokenType::Sep)
    literal = "<newline>";
  return std::format("Token {{ type: {}, literal: {}, line: {} }}",
                     std::to_underlying(t.type), literal, t.line);
}

std::string format_as(const TokenType &t) { return get_enum_names(t); }
