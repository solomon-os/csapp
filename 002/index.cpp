#include <cstdint>
#include <print>
#include <span>

void show_bytes(std::span<const std::uint8_t> bytes) {
  for (auto b : bytes) {
    std::print(" {:02x}", b);
  }
  std::println();
}

template <typename T> void show_object(const T &x) {
  auto *p = reinterpret_cast<const std::uint8_t *>(&x);
  show_bytes({p, sizeof(T)});
}
void problem_0() {
  const std::uint32_t value = 12345;
  const char s[7] = "abcdef";

  int x = 2;
  int y = 1;
  std::printf("x: %d y: %d\n", x, y);
  x = x ^ y;
  y = x ^ y;
  x = x ^ y;
  std::printf("x: %d y: %d\n", x, y);

  // show_bytes({reinterpret_cast<const std::uint8_t *>(s),
  // std::strlen(s)});
  show_object(s);
  show_object(static_cast<std::int32_t>(value));
  show_object(static_cast<float>(value));
  show_object(&value);
}

int main() {
  int32_t x = -2147483647 - 2;
  std::println("{}", x);
  std::println("{}", INT32_MIN);
}
