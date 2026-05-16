#ifndef ASM_INTERNALS
#ifndef ASM_INTERNALS
#define ASM_INTERNALS

#include "../base/arch.h"



#ifdef _X64
    
    #define GET_PEB(out) __asm__ volatile ("movq %%gs:0x60, %0" : "=r"(out))
    
    
    #define GET_TEB(out) __asm__ volatile ("movq %%gs:0x30, %0" : "=r"(out))
    
    
    #define GET_PID(out) __asm__ volatile ("movq %%gs:0x40, %0" : "=r"(out))
#else
    
    #define GET_PEB(out) out = 0
    #define GET_TEB(out) out = 0
    #define GET_PID(out) out = 0
#endif

#endif
#endif