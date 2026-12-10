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
  StackA(const StackA& src);
  StackA(StackA&& src);
  ~StackA() = default;
  StackA& operator=(const StackA& src);
  StackA& operator=(StackA&& src);

  [[nodiscard]] bool is_empty() const noexcept;

  void pop() noexcept;

  void push(const T val);
  
  [[nodiscard]] T& top() &;

  [[nodiscard]] const T& top() const &;

  void clear() noexcept;

private:
};

#endif
