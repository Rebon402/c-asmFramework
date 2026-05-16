# System Internals

Hardware-level access to Windows process data.

## 1. Process Metadata
```c
uint64_t pid = 0;
uint64_t peb = 0;
RUN(
    GET_PID(pid);
    GET_PEB(peb);
);
```

## 2. Thread Metadata
```c
uint64_t teb = 0;
RUN(
    GET_TEB(teb);
);
```
