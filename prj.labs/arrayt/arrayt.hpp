// 2026 by Polevoi Dmitry under Unlicense

#pragma once
#ifndef ARRAYT_ARRAYT_HPP_20261210
#define ARRAYT_ARRAYT_HPP_20261210

#include <cstddef>

template<typename T>
class ArrayT {
public:
  ArrayT() = default;
  //ArrayT(const ArrayT& src);
  //ArrayT(ArrayT&& src);
  //
  ////! \param size - начальный размер, 0 < size
  //ArrayT(const std::ptrdiff_t size);
  //
  //~ArrayT();
  //
  //ArrayT& operator=(const ArrayT& src);
  //ArrayT& operator=(ArrayT&& src);

  [[nodiscard]] std::ptrdiff_t size() const noexcept { return size_; }
  
  ////! \param size - новый размер, 0 <= size
  //void resize(const std::ptrdiff_t size);
  //
  ////! \param idx - индекс  элемента, 0 <= idx < Size()
  //[[nodiscard]] T& operator[](const std::ptrdiff_t idx);
  //[[nodiscard]] const T& operator[](const std::ptrdiff_t idx) const;

  ////! \param idx - индекс вставляемого элемента, 0 <= idx <= size 
  //void insert(const std::ptrdiff_t idx, const T t);

  ////! \param idx - индекс удаляемого элемента, 0 <= idx < size 
  //void remove(const std::ptrdiff_t idx);

  //void clear();

private:
  std::ptrdiff_t capacity_ = 0;  //!< размер буффера
  std::ptrdiff_t size_ = 0;      //!< число элементов в массиве
  T* data_ = nullptr;            //!< буффер
};

#endif