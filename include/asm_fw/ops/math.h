#ifndef ASM_MATH
#define ASM_MATH

#include "../base/arch.h"
#include "../base/core.h"

#define MUL(d, s) __asm__ volatile (XA("imul %q1, %q0", "mul %0, %0, %1") : "+r"(d) : "g"(s) : "cc", "memory")

#define DIV(s)  __asm__ volatile (XA("xor %%rdx, %%rdx; div %1", "udiv %0, %0, %1") : "+a"(R0), "+d"(R3) : "r"(s) : "cc")
#define IDIV(s) __asm__ volatile (XA("cqo; idiv %1", "sdiv %0, %0, %1") : "+a"(R0), "+d"(R3) : "r"(s) : "cc")
#define MOD(s)  __asm__ volatile (XA("xor %%rdx, %%rdx; div %1", "udiv x1, %0, %1; msub %0, x1, %1, %0") : "+a"(R0), "+d"(R3) : "r"(s) : "cc", "memory")

#endif