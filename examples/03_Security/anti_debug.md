# Anti-Analysis

Detection and protection mechanisms.

## 1. PEB Debug Check
```c
uint64_t dbg = 0;
RUN(
    IS_DEBUGGED(dbg);
);
if (dbg) exit(1);
```

## 2. Hardware Timing Guard
```c
uint64_t hit = 0;
RUN(
    CHECK_TIMING(1000, hit);
);
```
