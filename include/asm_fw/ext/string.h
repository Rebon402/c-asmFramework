#ifndef ASM_STRING
#define ASM_STRING

#include "../base/arch.h"


#define CP(d, s, n) \
    __asm__ volatile ( \
        XA("rep movsb", "1: ldrb w4, [%1], #1; strb w4, [%0], #1; subs %2, %2, #1; b.ne 1b") \
        : "+D"(d), "+S"(s), "+c"(n) : : "w4", "memory", "cc" \
    )


#define FILL(d, v, n) \
    __asm__ volatile ( \
        XA("rep stosb", "1: strb %1, [%0], #1; subs %2, %2, #1; b.ne 1b") \
        : "+D"(d) : "a"(v), "c"(n) : "memory", "cc" \
    )

#endif