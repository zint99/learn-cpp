#include <learncpp/greeter.h>
#include <learncpp/version.h>

#include <iostream>
#include <string>
#include <string_view>

namespace {

int check(bool condition, std::string_view message) {
  if (condition) {
    return 0;
  }

  std::cerr << "FAIL: " << message << '\n';
  return 1;
}

}  // namespace

int main() {
  using namespace learncpp;

  const Greeter greeter("Tests");
  int failures{0};

  failures += check(greeter.greet(LanguageCode::EN) == "Hello, Tests!", "English greeting");
  failures += check(greeter.greet(LanguageCode::DE) == "Hallo Tests!", "German greeting");
  failures += check(greeter.greet(LanguageCode::ES) == "¡Hola Tests!", "Spanish greeting");
  failures += check(greeter.greet(LanguageCode::FR) == "Bonjour Tests!", "French greeting");
  failures += check(std::string(LEARNCPP_VERSION) == "1.0", "version string");

  if (failures == 0) {
    std::cout << "welcome tests passed\n";
  }

  return failures == 0 ? 0 : 1;
}
