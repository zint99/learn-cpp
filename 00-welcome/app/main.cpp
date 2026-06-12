#include <learncpp/greeter.h>
#include <learncpp/version.h>

#include <iostream>
#include <string>
#include <string_view>
#include <unordered_map>

namespace {

void print_help(std::string_view program) {
  std::cout << "Usage: " << program << " [--name <name>] [--lang <code>]\n"
            << "\n"
            << "Options:\n"
            << "  -h, --help       Show help\n"
            << "  -v, --version    Print the current version number\n"
            << "  -n, --name       Name to greet, defaults to World\n"
            << "  -l, --lang       Language code: en, de, es, fr\n";
}

}  // namespace

auto main(int argc, char** argv) -> int {
  const std::unordered_map<std::string, learncpp::LanguageCode> languages{
      {"en", learncpp::LanguageCode::EN},
      {"de", learncpp::LanguageCode::DE},
      {"es", learncpp::LanguageCode::ES},
      {"fr", learncpp::LanguageCode::FR},
  };

  std::string language{"en"};
  std::string name{"World"};

  for (int index = 1; index < argc; ++index) {
    const std::string_view argument{argv[index]};

    if (argument == "-h" || argument == "--help") {
      print_help(argv[0]);
      return 0;
    }

    if (argument == "-v" || argument == "--version") {
      std::cout << "learn-cpp, version " << LEARNCPP_VERSION << '\n';
      return 0;
    }

    if (argument == "-n" || argument == "--name") {
      if (index + 1 >= argc) {
        std::cerr << "missing value for " << argument << '\n';
        return 1;
      }
      name = argv[++index];
      continue;
    }

    if (argument == "-l" || argument == "--lang") {
      if (index + 1 >= argc) {
        std::cerr << "missing value for " << argument << '\n';
        return 1;
      }
      language = argv[++index];
      continue;
    }

    std::cerr << "unknown option: " << argument << '\n';
    return 1;
  }

  const auto langIt = languages.find(language);
  if (langIt == languages.end()) {
    std::cerr << "unknown language code: " << language << '\n';
    return 1;
  }

  const learncpp::Greeter greeter(name);
  std::cout << greeter.greet(langIt->second) << '\n';

  return 0;
}
