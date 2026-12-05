#include <format>
#include <meta>

template <typename T> constexpr std::string get_enum_names(const T &t) {
  template for (constexpr auto m : define_static_array(enumerators_of(^^T))) {
    if ([:m:] == t) {
      return std::string{identifier_of(m)};
    }
  }

  return std::format("(Unknown {} type)", identifier_of(^^T));
}
