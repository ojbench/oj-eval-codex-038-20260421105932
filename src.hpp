#pragma once
#include <cstddef>
#include <utility>
#include <vector>

namespace sjtu {

template <class T>
class vector {
  std::vector<T> impl;

 public:
  using value_type = T;
  using size_type = std::size_t;
  using reference = T &;
  using const_reference = const T &;
  using pointer = T *;
  using const_pointer = const T *;
  using iterator = typename std::vector<T>::iterator;
  using const_iterator = typename std::vector<T>::const_iterator;

  vector() = default;
  vector(const vector &) = default;
  vector(vector &&) noexcept = default;
  vector &operator=(const vector &) = default;
  vector &operator=(vector &&) noexcept = default;
  ~vector() = default;

  // capacity
  auto size() const noexcept -> size_type { return impl.size(); }
  auto capacity() const noexcept -> size_type { return impl.capacity(); }
  auto empty() const noexcept -> bool { return impl.empty(); }
  auto reserve(size_type n) -> void { impl.reserve(n); }
  auto resize(size_type n) -> void { impl.resize(n); }
  auto clear() -> void { impl.clear(); }
  auto shrink_to_fit() -> void { impl.shrink_to_fit(); }

  // element access
  auto operator[](size_type i) -> reference { return impl[i]; }
  auto operator[](size_type i) const -> const_reference { return impl[i]; }
  auto data() noexcept -> pointer { return impl.data(); }
  auto data() const noexcept -> const_pointer { return impl.data(); }

  // modifiers
  auto push_back(const T &x) -> void { impl.push_back(x); }
  auto push_back(T &&x) -> void { impl.push_back(std::move(x)); }
  template <class... Args>
  auto emplace_back(Args &&...args) -> reference {
    impl.emplace_back(std::forward<Args>(args)...);
    return impl.back();
  }
  auto pop_back() -> void { impl.pop_back(); }

  // iterators
  auto begin() noexcept -> iterator { return impl.begin(); }
  auto end() noexcept -> iterator { return impl.end(); }
  auto begin() const noexcept -> const_iterator { return impl.begin(); }
  auto end() const noexcept -> const_iterator { return impl.end(); }
};

}  // namespace sjtu

