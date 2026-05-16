#ifndef ASM_CORE
#define ASM_CORE

#include "arch.h"
#include <stdint.h>

#define START() \
    register uint64_t R0 __asm__(_REG_R0); \
    register uint64_t R1 __asm__(_REG_R1); \
    register uint64_t R2 __asm__(_REG_R2); \
    register uint64_t R3 __asm__(_REG_R3); \
    register uint64_t R4 __asm__(_REG_R4); \
    register uint64_t R5 __asm__(_REG_R5); \
    __asm__ volatile ("" : : : "memory")

#define END() __asm__ volatile ("" : : : "memory")

#endif