#include <doctest/doctest.h>
#include <learncpp/greeter.h>
#include <learncpp/version.h>

#include <string>

TEST_CASE("Greeter") {
  using namespace learncpp;

  Greeter greeter("Tests");

  CHECK(greeter.greet(LanguageCode::EN) == "Hello, Tests!");
  CHECK(greeter.greet(LanguageCode::DE) == "Hallo Tests!");
  CHECK(greeter.greet(LanguageCode::ES) == "¡Hola Tests!");
  CHECK(greeter.greet(LanguageCode::FR) == "Bonjour Tests!");
}

TEST_CASE("Greeter version") {
  static_assert(std::string_view(LEARNCPP_VERSION) == std::string_view("1.0"));
  CHECK(std::string(LEARNCPP_VERSION) == std::string("1.0"));
}
