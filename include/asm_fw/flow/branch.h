#ifndef ASM_BRANCH
#define ASM_BRANCH

#include "../base/arch.h"


#define JMP(label) __asm__ volatile ("jmp " #label)


#define IF_E(label) __asm__ volatile (XA("je ", "b.eq ") #label)


#define IF_NE(label) __asm__ volatile (XA("jne ", "b.ne ") #label)

#endif