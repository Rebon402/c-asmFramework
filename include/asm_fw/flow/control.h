#ifndef ASM_CONTROL
#define ASM_CONTROL

#include "../base/arch.h"

#define _LOOP_X64(cnt, body) \
    __asm__ volatile ("L%=: " body "; decq %q0; jnz L%=" : "+r"(cnt) : : "cc", "memory")

#define _LOOP_ARM(cnt, body) \
    __asm__ volatile ("L%=: " body "; subs %0, %0, #1; b.ne L%=" : "+r"(cnt) : : "cc", "memory")

#define LOOP(cnt, body) XA(_LOOP_X64(cnt, body), _LOOP_ARM(cnt, body))

#endif