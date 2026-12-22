#include <stddef.h>
#include <stdio.h>
#include <string.h>

typedef unsigned char *byte_pointer;

void show_bytes(const byte_pointer start, size_t end) {
  printf("0x");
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

// Practice Problem 2.12 (solution page 1 46)
// Write C expressions, in terms of variable x, for the following values. Your
// code should work for any word size w :=: 8. For reference, we show the
// result of evaluating the expressions for x = 0x87654321 , with w = 32 .
void problem_2_12() {
  unsigned int x = 0x87654321;
  // A. least significant byte of x, with all other bits set to 0. [0x00000021]
  unsigned int mask_a = 0xFF;
  unsigned int result_a = x & mask_a;
  show_bytes((byte_pointer)&result_a, sizeof(result_a));

  // B. All but the least significant byte of x complemented, with the least
  // significant byte left unchanged.
  unsigned int mask_b = 0xFF;
  unsigned int result_b = (x ^ ~(mask_b));
  show_bytes((byte_pointer)&result_b, sizeof(result_a));

  // C. The least significant byte set to all ones, and all other bytes of x
  // left unchanged. [0x876543FF]
  unsigned int mask_c = 0xFF;
  unsigned int result_c = mask_c | x;
  show_bytes((byte_pointer)&result_c, sizeof(result_a));
}

int main() {
  problem_2_12();
  return 0;
}
