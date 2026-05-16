#ifndef ASM_RAND
#define ASM_RAND

#include "../base/arch.h"


#define RAND(out) \
    __asm__ volatile ( \
        XA("1: rdrand %0; jnc 1b", "mrs %0, s3_3_c2_4_0") \
        : "=r"(out) :: "cc" \
    )

#endif