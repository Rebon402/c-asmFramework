#ifndef ASM_PORT
#define ASM_PORT

#include "../base/arch.h"

#ifdef _X64
    
    #define OUT_B(p, v) __asm__ volatile ("outb %0, %1" : : "a"(v), "Nd"(p))
    
    #define IN_B(p, v)  __asm__ volatile ("inb %1, %0" : "=a"(v) : "Nd"(p))
#else
    
    #define OUT_B(p, v)
    #define IN_B(p, v) v = 0
#endif

#endif