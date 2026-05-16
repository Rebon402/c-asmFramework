# Stealth Syscalls

Direct kernel interaction bypassing security hooks.

## 1. Automated Resolve
```c
SYSCALL(NtTerminateProcess, (uint64_t)-1, 0);
```

## 2. Direct Logic Execution
```c
RUN(
    R0 = 0x2C;
    R1 = (uint64_t)-1;
    R2 = 0;
    __asm__ volatile ("syscall" : : : "rcx", "r11", "memory");
);
```
