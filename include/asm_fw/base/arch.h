#ifndef ASM_ARCH
#define ASM_ARCH

#if defined(__x86_64__) || defined(_M_X64)
    #define _X64
    #define XA(x64, arm) x64
    #define _REG_R0 "rax"
    #define _REG_R1 "rbx"
    #define _REG_R2 "rcx"
    #define _REG_R3 "rdx"
    #define _REG_R4 "r8"
    #define _REG_R5 "r9"
#elif defined(__aarch64__) || defined(_M_ARM64)
    #define _ARM64
    #define XA(x64, arm) arm
    #define _REG_R0 "x0"
    #define _REG_R1 "x1"
    #define _REG_R2 "x2"
    #define _REG_R3 "x3"
    #define _REG_R4 "x4"
    #define _REG_R5 "x5"
#else
    #error "Current Architecture is not supported by C-asmFramework"
#endif

#endif