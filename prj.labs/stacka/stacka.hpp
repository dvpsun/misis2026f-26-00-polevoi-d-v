// 2026 by Polevoi Dmitry under Unlicense

#pragma once
#ifndef STACKA_STACKA_HPP_20231203
#define STACKA_STACKA_HPP_20231203

#include <cstddef>
#include <cstdint>

class StackA final {
public:
  using T = std::int64_t;
public:
  StackA() = default;
  StackA(const StackA& src) = default;
  StackA(StackA&& src) = default;
  ~StackA() = default;
  StackA& operator=(const StackA& src) = default;
  StackA& operator=(StackA&& src) = default;

  [[nodiscard]] bool is_empty() const noexcept { return false;  }

  void pop() noexcept {}

  void push(const T val) { }
  
  [[nodiscard]] T& top() & { static T dummy; return dummy; }

  [[nodiscard]] const T& top() const& { static T dummy; return dummy; }

  void clear() noexcept {}

private:
};

#endif
