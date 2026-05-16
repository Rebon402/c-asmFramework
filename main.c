#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>

#include "include/c_asm_fw.h" // IWYU pragma: keep

int main() {
  uint64_t result = 0;
  uint64_t pid = 0;

  RUN(GET_PID(pid);

      R0 = 1000; R1 = 500; ADD(R0, R1);

      PUSH(R0); POP(R2);

      VAR(result, R2););

  printf("PID: %llu\n", pid);
  printf("Result: %llu\n", result);

  return 0;
}
