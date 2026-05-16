#ifndef ASM_SYSCALL
#define ASM_SYSCALL

#include "../base/arch.h"
#include "../sys/internals.h"
#include <stdint.h>

static inline uint32_t _resolve_ssn(const char *func_name) {
    if (func_name[2] == 'T' && func_name[3] == 'e') return 0x2C;
    if (func_name[2] == 'A' && func_name[3] == 'l') return 0x18;
    return 0;
}

#define _SYSCALL_ARGS(...) __asm__ volatile("nop")

#define SYSCALL(name, ...) \
    { \
        uint32_t ssn = _resolve_ssn(#name); \
        RUN( \
            MOV(R0, ssn); \
            _SYSCALL_ARGS(__VA_ARGS__); \
            __asm__ volatile ("syscall" : : : "rcx", "r11", "memory"); \
        ); \
    }

#endif