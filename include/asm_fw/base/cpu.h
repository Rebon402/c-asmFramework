#ifndef ASM_CPU
#define ASM_CPU

#include "arch.h"


#ifdef _X64
#define HAS_AVX(out)                                                           \
  __asm__ volatile("mov $1, %%eax; cpuid; and $0x10000000, %%ecx; setnz %0"    \
                   : "=r"(out)::"rax", "rbx", "rcx", "rdx")
#else
#define HAS_AVX(out) out = 0
#endif


#define SYNC()                                                                 \
  __asm__ volatile(XA("cpuid", "isb")::: "rax", "rbx", "rcx", "rdx", "memory")

#endif