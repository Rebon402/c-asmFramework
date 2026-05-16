#ifndef ASM_LOCK
#define ASM_LOCK

#include "../base/arch.h"


#ifdef _X64
    #define ATOMIC_INC(ptr) __asm__ volatile ("lock incq (%0)" : : "r"(ptr) : "memory", "cc")
#else
    #define ATOMIC_INC(ptr) __asm__ volatile ("1: ldaxr x1, [%0]; add x1, x1, #1; stlxr w2, x1, [%0]; cbnz w2, 1b" : : "r"(ptr) : "x1", "x2", "memory", "cc")
#endif

#define CAS(ptr, old_v, new_v, out) \
    __asm__ volatile ( \
        XA("lock cmpxchgq %2, (%1); setz %0", \
           "1: ldaxr x4, [%1]; cmp x4, %3; b.ne 2f; stlxr w5, %2, [%1]; cbnz w5, 1b; mov %0, #1; b 3f; 2: clrex; mov %0, #0; 3:") \
        : "=r"(out) : "r"(ptr), "r"(new_v), "r"(old_v) : "rax", "x4", "x5", "memory", "cc" \
    )

#endif