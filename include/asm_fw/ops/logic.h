#ifndef ASM_LOGIC
#define ASM_LOGIC

#include "../base/arch.h"


#ifdef _X64
    #define CMOV_E(d, s) __asm__ volatile ("cmoveq %%" #s ", %%" #d : : : S(d), "cc")
    #define CMOV_NE(d, s) __asm__ volatile ("cmovne %%" #s ", %%" #d : : : S(d), "cc")
#else
    #define CMOV_E(d, s) __asm__ volatile ("csel " #d ", " #s ", " #d ", eq" : : : S(d), "cc")
    #define CMOV_NE(d, s) __asm__ volatile ("csel " #d ", " #s ", " #d ", ne" : : : S(d), "cc")
#endif

#endif