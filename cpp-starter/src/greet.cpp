#include "greet.hpp"
#include <print>

void greet(std::string_view name) { std::println("Hello, {}!", name); }
