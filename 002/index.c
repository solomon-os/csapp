#include <stddef.h>
#include <stdio.h>
#include <string.h>

typedef unsigned char *byte_pointer;

void show_bytes(const byte_pointer start, size_t end) {
  for (size_t i = 0; i < end; i++) {
    printf(" %.2x", start[i]);
  }
  printf("\n");
}

void show_int(int x) { show_bytes((byte_pointer)&x, sizeof(int)); }

void show_float(float x) { show_bytes((byte_pointer)&x, sizeof(float)); }

void show_pointer(void *x) { show_bytes((byte_pointer)&x, sizeof(void *)); }

void problem_0() {
  // unsigned long value = 0b00110111001111011010;
  unsigned value = 12345;
  const char *s = "abcdef";

  show_bytes((byte_pointer)s, strlen(s));
  show_int(value);
  show_float(value);
  show_pointer(&value);
}

int main() { return 0; }
