#ifndef ASM_CORE
#define ASM_CORE

#include "./base/arch.h"

#ifdef _X64
    #define START() \
        __asm__ volatile ("sub $128, %%rsp; push %%rax; push %%rbx; push %%rcx; push %%rdx" ::: "memory", "cc")
    #define END() \
        __asm__ volatile ("pop %%rdx; pop %%rcx; pop %%rbx; pop %%rax; add $128, %%rsp" ::: "memory", "cc")
#else 
    #define START() \
        __asm__ volatile ("stp x0, x1, [sp, #-16]!; stp x2, x3, [sp, #-16]!" ::: "memory", "cc")
    #define END() \
        __asm__ volatile ("ldp x2, x3, [sp], #16; ldp x0, x1, [sp], #16" ::: "memory", "cc")
#endif

#endif