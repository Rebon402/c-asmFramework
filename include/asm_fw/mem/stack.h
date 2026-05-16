#ifndef ASM_STACK
#define ASM_STACK

#include "../base/arch.h"


#define S_RSV(b) __asm__ volatile (XA("subq $" #b ", %%rsp", "sub sp, sp, #" #b) ::: "memory", "cc")


#define S_REL(b) __asm__ volatile (XA("addq $" #b ", %%rsp", "add sp, sp, #" #b) ::: "memory", "cc")

#endif