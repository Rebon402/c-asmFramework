#ifndef ASM_EXT_SUPPORT
#define ASM_EXT_SUPPORT

#define INCLUDE_ASM(path) __asm__ volatile (".include " #path)

#endif
