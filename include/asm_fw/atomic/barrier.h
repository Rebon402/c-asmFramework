#ifndef ASM_BARRIER
#define ASM_BARRIER

#include "../base/arch.h"


#ifdef _X64
    #define MB()  __asm__ volatile ("mfence" ::: "memory")
    #define RMB() __asm__ volatile ("lfence" ::: "memory")
    #define WMB() __asm__ volatile ("sfence" ::: "memory")
#else
    #define MB()  __asm__ volatile ("dmb sy" ::: "memory")
    #define RMB() __asm__ volatile ("dmb ld" ::: "memory")
    #define WMB() __asm__ volatile ("dmb st" ::: "memory")
#endif

#endif