#include <format>
#include <meta>

template <typename T> constexpr std::string get_enum_names(const T &t) {
  constexpr static auto enums = define_static_array(enumerators_of(^^T));

  template for (constexpr auto member : enums) {
    if ([:member:] == t) {
      return std::string{identifier_of(member)};
    }
  }

  return std::format("(Unknown {} type)", identifier_of(^^T));
}
