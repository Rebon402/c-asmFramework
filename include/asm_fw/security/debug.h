#ifndef ASM_DEBUG
#define ASM_DEBUG

#include "../base/arch.h"

#ifdef _X64
    #define DEBUG() \
        __asm__ volatile("movq %%gs:0x60, %%rax\n\t" \
                        "movzbq 2(%%rax), %%rax\n\t" \
                        "test %%rax, %%rax\n\t" \
                        "jz 1f\n\t" \
                        "ud2\n\t" \
                        "1:" ::: "rax", "cc")
#else 
    #define DEBUG() __asm__ volatile("nop")
#endif

#endif