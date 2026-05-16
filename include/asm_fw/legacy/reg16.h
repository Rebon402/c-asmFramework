#ifndef ASM_REG16
#define ASM_REG16

#include "../base/arch.h"

#ifdef _X64
    #define AX "%%ax"
    #define BX "%%bx"
    #define CX "%%cx"
    #define DX "%%dx"
#else
    #define AX "w0"
    #define BX "w1"
    #define CX "w2"
    #define DX "w3"
#endif

#endif