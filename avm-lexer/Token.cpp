#include "./Token.hpp"
#include <format>
#include <meta>
#include <utility>

std::string format_as(const Token &t) {
  auto literal = t.literal;
  if (t.type == TokenType::Sep)
    literal = "<newline>";
  return std::format("Token {{ type: {}, literal: {}, line: {} }}",
                     std::to_underlying(t.type), literal, t.line);
}

constexpr std::string get_enum_names(const TokenType &t) {
  constexpr std::meta::info typ = ^^TokenType;

  constexpr static auto enums = define_static_array(enumerators_of(typ));

  template for (constexpr auto member : enums) {
    constexpr TokenType value = [:member:];
    if (value == t) {
      return std::string{identifier_of(member)};
    }
  }

  return std::format("(Unknown {} type)", identifier_of(typ));
}

std::string format_as(const TokenType &t) { return get_enum_names(t); }
