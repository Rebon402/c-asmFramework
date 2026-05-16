#ifndef ASM_HASH
#define ASM_HASH

#include "../base/arch.h"


#define HASH32(reg, val) \
    __asm__ volatile ( \
        XA("addq %1, %0; rolq $13, %0; imulq $0xDEADBEEF, %0", \
           "add %0, %0, %1; ror %0, %0, #13; mov x4, #0xBEEF; mul %0, %0, x4") \
        : "+r"(reg) : "r"(val) : "x4", "cc" \
    )

#endif