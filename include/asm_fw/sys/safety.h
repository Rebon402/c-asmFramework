#ifndef ASM_SAFETY
#define ASM_SAFETY

#include <setjmp.h>
#include <signal.h>

static jmp_buf _asm_env;
static void _asm_sig_handler(int sig) { longjmp(_asm_env, 1); }


#define ASM_TRY                                                                \
  {                                                                            \
    void (*_p_segv)(int) = signal(SIGSEGV, _asm_sig_handler);                  \
    void (*_p_ill)(int) = signal(SIGILL, _asm_sig_handler);                    \
    if (setjmp(_asm_env) == 0) {

#define ASM_CATCH                                                              \
  signal(SIGSEGV, _p_segv);                                                    \
  signal(SIGILL, _p_ill);                                                      \
  }                                                                            \
  else {                                                                       \
    signal(SIGSEGV, _p_segv);                                                  \
    signal(SIGILL, _p_ill);

#define ASM_END_TRY                                                            \
  }                                                                            \
  }

#endif