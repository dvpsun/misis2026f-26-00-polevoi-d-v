// 2026 by Polevoi Dmitry under Unlicense

#include <arrayt/arrayt.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("[arrayt] - ctor") {
  CHECK(ArrayT<uint32_t>().size() == 0);
}
