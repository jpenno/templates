#include "cpp23_starter/greeting.hpp"

#include <string>

namespace cpp23_starter {

std::string make_greeting(const std::string_view name) {
    if (name.empty()) {
        return "Hello, world!";
    }

    return "Hello, " + std::string{name} + "!";
}

} // namespace cpp23_starter
