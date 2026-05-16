#ifndef ASM_FPU
#define ASM_FPU

#include "arch.h"


#define FPU_INIT() __asm__ volatile (XA("finit", "nop"))


#ifdef _X64
    #define SAVE_XMM(ptr) __asm__ volatile ("movups %%xmm0, (%0)" : : "r"(ptr) : "memory")
#else
    #define SAVE_XMM(ptr) __asm__ volatile ("str q0, [%0]" : : "r"(ptr) : "memory")
#endif

#endif