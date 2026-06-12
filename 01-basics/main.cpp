#include <iostream>
#include <string_view>

int double_number(int value) {
  return value * 2;
}

int main() {
  constexpr std::string_view title{"C++20 basics"};
  const int answer{42};

  std::cout << title << '\n';
  std::cout << "answer = " << answer << '\n';
  std::cout << "double(answer) = " << double_number(answer) << '\n';

  return 0;
}
