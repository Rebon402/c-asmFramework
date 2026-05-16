#ifndef ASM_FLAGS
#define ASM_FLAGS

#include "arch.h"


#define CLC() __asm__ volatile (XA("clc", "nop") ::: "cc")


#define STC() __asm__ volatile (XA("stc", "nop") ::: "cc")


#define CLD() __asm__ volatile (XA("cld", "nop") ::: "cc")

#endif