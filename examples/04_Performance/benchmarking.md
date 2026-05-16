# High-Precision Timing

Cycles and nanoseconds measurement.

## 1. Nanoseconds
```c
CALIBRATE_TSC();
uint64_t start, end;
RUN(
    TIME_NS(start);
    // Logic to measure
    TIME_NS(end);
);
printf("%llu ns\n", end - start);
```

## 2. CPU Cycles
```c
uint64_t c1, c2;
RUN(
    TIME64(c1);
    // Logic
    TIME64(c2);
);
```
