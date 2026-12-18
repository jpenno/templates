#include "greet.hpp"
#include <print>

int main() {
  greet("World");
  char a = 10;
  int b = a;

  std::println("{}", b);
  return 0;
}
