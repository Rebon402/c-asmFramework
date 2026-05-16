#ifndef ASM_TSC
#define ASM_TSC

#include "../base/arch.h"
#include <stdint.h>
#include <windows.h> 

static uint64_t _cpu_freq_ghz = 0;


#define TIME64(out) \
    { \
        uint32_t _l, _h; \
        __asm__ volatile ("rdtsc" : "=a"(_l), "=d"(_h)); \
        out = ((uint64_t)_h << 32) | _l; \
    }

static inline void CALIBRATE_TSC() {
    uint64_t t1, t2;
    LARGE_INTEGER f, c1, c2;
    
    QueryPerformanceFrequency(&f);
    QueryPerformanceCounter(&c1);
    TIME64(t1);
    
    
    do { QueryPerformanceCounter(&c2); } while ((c2.QuadPart - c1.QuadPart) < (f.QuadPart / 100));
    
    TIME64(t2);
    _cpu_freq_ghz = (t2 - t1) / 10000000; 
    if (_cpu_freq_ghz == 0) _cpu_freq_ghz = 1; 
}


#define TO_NS(cycles) (cycles / _cpu_freq_ghz)


#define TIME_NS(out) \
    { \
        uint64_t _c; \
        TIME64(_c); \
        out = TO_NS(_c); \
    }

#endif