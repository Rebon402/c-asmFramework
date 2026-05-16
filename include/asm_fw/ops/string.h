#ifndef ASM_STRING_OPS
#define ASM_STRING_OPS

#include "../base/arch.h"


#define SCAS(ptr, val, len, found) \
    __asm__ volatile ( \
        XA("repne scasb; setz %0", "1: ldrb w4, [%1], #1; cmp w4, %2; b.eq 2f; subs %3, %3, #1; b.ne 1b; mov %0, #0; b 3f; 2: mov %0, #1; 3:") \
        : "=r"(found), "+D"(ptr), "+c"(len) : "a"(val) : "w4", "cc", "memory" \
    )


#define STOS(ptr, val, len) \
    __asm__ volatile ( \
        XA("rep stosb", "1: strb %1, [%0], #1; subs %2, %2, #1; b.ne 1b") \
        : "+D"(ptr), "+c"(len) : "a"(val) : "cc", "memory" \
    )

#endif