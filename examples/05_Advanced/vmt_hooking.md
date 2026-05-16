# VMT Hooking (Virtual Method Table)

Standard way to hijack class methods in C++ or any Object-oriented system. We swap the function pointer in the VTable with our own.

## The Logic
1. Find the VTable address (usually the first 8 bytes of the object).
2. Save the original function pointer.
3. Overwrite it with our hook function.

```c
// PSEUDO CODE
uint64_t* vtable = (uint64_t*)(*object_ptr);
uint64_t original_func = vtable[index];

RUN(
    // We need to write to protected memory usually.
    // Use assembly to bypass or use VirtualProtect first.
    MOV(R0, (uint64_t)my_hook_func);
    MOV(R1, (uint64_t)&vtable[index]);
    
    // Stealthy write
    MOV([R1], R0); 
);
```

**Warning:** Modern Windows has Control Flow Guard (CFG). If you try to call a hooked function that CFG doesn't like, it'll crash your process instantly. Be careful.
