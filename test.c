#include <stdint.h>
#include <stdio.h>

#include "include/c_asm_fw.h" // IWYU pragma: keep

int main() {
  uint64_t result = 0;

  RUN(R0 = 1000; R1 = 500; R0 = R0 + R1;

      if (R0 > 1000) { R0++; }

      VAR(result, R0););

  printf("Result: %llu\n", result);
  return 0;
}