#ifndef ASM_SUGAR
#define ASM_SUGAR

#include "core.h"
#include "../sys/safety.h"
#include <inttypes.h>

#define RUN(...)       ASM_RUN(__VA_ARGS__)
#define VAR(v, r)      v = (r)
#define LOC(name)      __asm__ volatile (#name ":")
#define NOTE(txt)      __asm__ volatile ("# " txt)

#define MOV(r, v)      r = (v)
#define ADD(d, s)      __asm__ volatile (XA("add %q1, %q0", "add %0, %0, %1") : "+r"(d) : "g"(s) : "cc", "memory")
#define SUB(d, s)      __asm__ volatile (XA("sub %q1, %q0", "sub %0, %0, %1") : "+r"(d) : "g"(s) : "cc", "memory")
#define INC(r)         ADD(r, 1)
#define DEC(r)         SUB(r, 1)

#define PUSH(r)        __asm__ volatile (XA("pushq %q0", "str %0, [sp, #-16]!") : : "r"(r) : "memory")
#define POP(r)         __asm__ volatile (XA("popq %q0", "ldr %0, [sp], #16") : "=r"(r) : : "memory")

#define CMP(r, v)      __asm__ volatile (XA("cmp %q1, %q0", "cmp %0, %1") : : "r"(r), "g"(v) : "cc")
#define JMP(label)     __asm__ volatile ("jmp " #label)
#define JZ(label)      __asm__ volatile ("jz " #label)
#define JNZ(label)     __asm__ volatile ("jnz " #label)

#define ASM_RUN(...) \
    { \
        void (*_p_segv)(int) = signal(SIGSEGV, _asm_sig_handler); \
        void (*_p_ill)(int) = signal(SIGILL, _asm_sig_handler); \
        if (setjmp(_asm_env) == 0) { \
            START(); \
            __VA_ARGS__ \
            END(); \
            signal(SIGSEGV, _p_segv); \
            signal(SIGILL, _p_ill); \
        } else { \
            signal(SIGSEGV, _p_segv); \
            signal(SIGILL, _p_ill); \
            _asm_fail_handler(); \
        } \
    }

static inline void _asm_fail_handler() {
    __asm__ volatile ("nop"); 
}

#endif