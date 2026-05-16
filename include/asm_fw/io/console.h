#ifndef ASM_CONSOLE
#define ASM_CONSOLE

#include "../base/arch.h"


#define BREAKPOINT() \
    __asm__ volatile (_X64_OR_ARM("int3", "brk #0"))


#define NOPS(n) \
    __asm__ volatile (".replicate " #n "; nop; .endr")

#endif