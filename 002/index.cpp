#include <cstddef>
#include <cstdio>
#include <iostream>

using byte_pointer = unsigned char *;

void show_bytes(const byte_pointer start, std::size_t len) {
  start[0] = 0xff;
  for (int i = 0; i < len; i++) {
    printf(" %.2x", start[i]);
  }
  std::cout << std::endl;
}

void show_int(int x) {
  show_bytes(reinterpret_cast<byte_pointer>(&x), sizeof(int));
}

void show_float(float x) {
  show_bytes(reinterpret_cast<byte_pointer>(&x), sizeof(float));
}

void show_pointer(void *x) {
  show_bytes(reinterpret_cast<byte_pointer>(&x), sizeof(void *));
}

int main() {
  // unsigned long value = 0b0011'0111'0011'1101'1010;

  unsigned value = 2;

  show_int(value);
  show_float(value);
  show_pointer(&value);

  // std::cout << "hex: 0x" << std::hex << std::uppercase << value
  // << '\n'; // 0x373DA
  return 0;
}
