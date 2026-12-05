#include <format>
#include <meta>

constexpr std::string get_enum_names(auto t) {
  constexpr std::meta::info typ = ^^decltype(t);

  constexpr static auto enums = define_static_array(enumerators_of(typ));

  template for (constexpr auto member : enums) {
    constexpr decltype(t) value = [:member:];
    if (value == t) {
      return std::string{identifier_of(member)};
    }
  }

  return std::format("(Unknown {} type)", identifier_of(typ));
}
