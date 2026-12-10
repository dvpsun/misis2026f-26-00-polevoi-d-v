// 2026 by Polevoi Dmitry under Unlicense

#pragma once
#ifndef ARRAYT_ARRAYT_HPP_20261210
#define ARRAYT_ARRAYT_HPP_20261210

#include <cstddef>

template<typename T>
class ArrayT {
public:
  ArrayT() = default;
  ArrayT(const ArrayT& src);
  [[nodiscard]] std::ptrdiff_t size() const noexcept;
private:
  std::ptrdiff_t capacity_ = 0;  //!< размер буффера
  std::ptrdiff_t size_ = 0;      //!< число элементов в массиве
  T* data_ = nullptr;            //!< буффер
};

template<typename T>
ArrayT<T>::ArrayT(const ArrayT<T>& src)
  : capacity_(src.capacity_)
  , size_(src.size_) {

}


template<typename T>
std::ptrdiff_t ArrayT<T>::size() const noexcept { 
  return size_; 
}

#endif