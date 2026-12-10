// 2026 by Polevoi Dmitry under Unlicense

#pragma once
#ifndef QUEUEL_QUEUEL_HPP_20261207
#define QUEUEL_QUEUEL_HPP_20261207

#include <cstddef>
#include <cstdint>

class QueueL final {
public:
  using T = std::int64_t;

  QueueL() = default;
  QueueL(const QueueL& src) = default;
  QueueL(QueueL&& src) = default;
  ~QueueL() = default;
  QueueL& operator=(const QueueL& src) = default;
  QueueL& operator=(QueueL&& src) = default;

  [[nodiscard]] bool is_empty() const noexcept { return false; }

  void pop() noexcept {}

  void push(const T& val) {}
  
  [[nodiscard]] T& top() { static T dummy; return dummy; }

  [[nodiscard]] const T& top() const { static T dummy; return dummy; }

  void clear() noexcept {}

private:
};

#endif
