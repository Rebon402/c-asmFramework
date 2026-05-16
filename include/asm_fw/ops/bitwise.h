#ifndef ASM_BITWISE
#define ASM_BITWISE

#include "../base/arch.h"

#define AND(d, s) __asm__ volatile (XA("and %q1, %q0", "and %0, %0, %1") : "+r"(d) : "g"(s) : "cc", "memory")
#define OR(d, s)  __asm__ volatile (XA("or %q1, %q0", "orr %0, %0, %1") : "+r"(d) : "g"(s) : "cc", "memory")
#define XOR(d, s) __asm__ volatile (XA("xor %q1, %q0", "eor %0, %0, %1") : "+r"(d) : "g"(s) : "cc", "memory")

#define SHL(r, b) __asm__ volatile (XA("shl %1, %q0", "lsl %0, %0, %1") : "+r"(r) : "i"(b) : "cc", "memory")
#define SHR(r, b) __asm__ volatile (XA("shr %1, %q0", "lsr %0, %0, %1") : "+r"(r) : "i"(b) : "cc", "memory")

#define ROL(r, b) __asm__ volatile (XA("rol %1, %q0", "ror %0, %0, #-" #b) : "+r"(r) : "i"(b) : "cc", "memory")
#define ROR(r, b) __asm__ volatile (XA("ror %1, %q0", "ror %0, %0, %1") : "+r"(r) : "i"(b) : "cc", "memory")

#endif