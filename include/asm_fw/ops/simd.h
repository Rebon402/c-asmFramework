#ifndef ASM_SIMD
#define ASM_SIMD

#include "../base/arch.h"


#ifdef _X64
    #define LOAD_V(reg, ptr) __asm__ volatile ("movdqu (%0), %%" #reg : : "r"(ptr) : "memory")
    #define ADD_V(d, s)      __asm__ volatile ("paddd %%" #s ", %%" #d : : : "cc")
#else
    #define LOAD_V(reg, ptr) __asm__ volatile ("ldr " #reg ", [%0]" : : "r"(ptr) : "memory")
    #define ADD_V(d, s)      __asm__ volatile ("add " #d ".4s, " #d ".4s, " #s ".4s" : : : "cc")
#endif

#endif