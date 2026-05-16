# Core Operations

Direct register logic using standard operators.

## 1. Math and Conditions
```c
RUN(
    R0 = 1000;
    R1 = 500;
    R0 = R0 + R1;
    if (R0 > 1000) {
        R0 = R0 * 2;
    }
    VAR(result, R0);
);
```

## 2. Stack Control
```c
RUN(
    R0 = 0xDEADC0DE;
    PUSH(R0);
    R0 = 0;
    POP(R0);
    VAR(result, R0);
);
```
