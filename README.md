# C-asmFramework

Forget the noise. This is a raw, header-only C framework for developers who need absolute control over the CPU without leaving the C environment. It maps operations directly to hardware registers.

## Why use this?

- **Speed**: Pure assembly performance. Zero overhead.
- **Stealth**: Direct Syscalls and PEB/TEB access for bypassing security.
- **Easy**: Write instructions using standard operators (`=`, `+`, `if`).
- **Safe**: Built-in hardware-level crash protection.

## The Power Output

```c
#include "c_asm_fw.h"

RUN(
    GET_PID(pid); 
    IS_DEBUGGED(debug_flag);

    R0 = 1000; 
    R1 = 500; 
    R0 = R0 + R1; 
    R0++;

    if (R0 > 1000) { 
        R0 = R0 * 2; 
    }

    VAR(result, R0);
);
```

## Quick Start

1. Drop the `include/` folder into your project.
2. Include the hub: `#include "c_asm_fw.h"`
3. Compile: `gcc main.c -Iinclude -o main.exe`
4. Assemble: `gcc -S -masm=intel main.c -Iinclude -o main.s` (or .asm, .inc, .a80)

## ASM Support

You can include any external assembly file directly into your logic:

```c
RUN(
    INCLUDE_ASM("payload.asm");
    R0 = 1;
);
```

**Supports:** `.s`, `.asm`, `.inc`, `.a80`, `.z80`, `.list`, `.lis`

## Features

- **Internals**: Direct GS/FS segment access (PID, PEB, TEB).
- **Security**: Anti-Debug & Stealth Syscall Resolver.
- **Precision**: Invariant TSC (Nanoseconds/Cycles).
- **Atomic**: Lock-free primitives (CAS, ATOMIC_INC).

**Zero Clutter. 100% Hardware Control.**
