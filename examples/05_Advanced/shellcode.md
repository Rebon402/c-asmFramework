# Executing Raw Shellcode

Sometimes you have a payload in a byte array and you need to execute it without saving it to disk. 

## 1. Prepare and Run
You can't just jump to a normal C array (it's marked as No-Execute). You need to change permissions or allocate RX memory.

```c
unsigned char payload[] = { 0x90, 0x90, 0xCC, 0xC3 }; // NOP, NOP, INT3, RET

RUN(
    // Move payload address to a register
    MOV(R0, (uint64_t)payload);
    
    // Direct jump to execution
    JMP(R0); 
);
```

## 2. Passing Arguments to Shellcode
Use our register-binding to pass data before jumping.

```c
RUN(
    MOV(R0, 0x1234); // Argument 1
    MOV(R1, 0x5678); // Argument 2
    MOV(R2, (uint64_t)shellcode_ptr);
    JMP(R2);
);
```

**Security Tip:** Running shellcode is a massive red flag for Antivirus. In a real-world scenario, you should encrypt the shellcode and only decrypt it in memory right before execution.
