#ifndef ASM_ANTI_DEBUG
#define ASM_ANTI_DEBUG

#include "../base/arch.h"
#include "../sys/internals.h"
#include "../timer/tsc.h"
#include <stdint.h>

#define IS_DEBUGGED(out) \
    { \
        uint64_t _peb; \
        GET_PEB(_peb); \
        uint8_t _flag; \
        __asm__ volatile ("movb 2(%1), %0" : "=r"(_flag) : "r"(_peb)); \
        out = (uint64_t)_flag; \
    }


#define CHECK_TIMING(threshold, detected) \
    { \
        uint64_t _t1, _t2; \
        TIME64(_t1); \
        __asm__ volatile ("nop; nop; nop;"); \
        TIME64(_t2); \
        detected = ((_t2 - _t1) > threshold); \
    }

#endif