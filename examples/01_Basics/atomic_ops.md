# Atomic Operations - Thread-Safe Sync

Avoid race conditions. Use these when multiple threads touch the same data.

## 1. Atomic Counter
Simple increment that won't fail in multi-threaded environments.

```c
volatile uint64_t counter = 0;
RUN(
    ATOMIC_INC(counter);
);
```

## 2. Compare and Swap (CAS)
The heart of lock-free logic.

```c
volatile uint64_t lock = 0;
uint64_t old_val = 0;
uint64_t new_val = 1;

RUN(
    CAS(lock, old_val, new_val);
);

if (old_val == 0) {
    // Lock acquired
}
```

**Note:** Always ensure your target variables are marked as `volatile` to prevent the C compiler from optimizing away the hardware-level changes.
