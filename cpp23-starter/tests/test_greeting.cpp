#include "cpp23_starter/greeting.hpp"

#include <catch2/catch_test_macros.hpp>

TEST_CASE("make_greeting returns a greeting for a name") {
    REQUIRE(cpp23_starter::make_greeting("Ada") == "Hello, Ada!");
}

TEST_CASE("make_greeting handles an empty name") {
    REQUIRE(cpp23_starter::make_greeting("") == "Hello, world!");
}
