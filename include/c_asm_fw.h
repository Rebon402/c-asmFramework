#ifndef C_ASMFW
#define C_ASMFW

#include "asm_fw/base/arch.h"
#include "asm_fw/base/core.h"
#include "asm_fw/base/sugar.h"
#include "asm_fw/base/ext_asm.h"

#include "asm_fw/ops/math.h"
#include "asm_fw/ops/bitwise.h"
#include "asm_fw/ops/movement.h"
#include "asm_fw/ops/string.h"

#include "asm_fw/flow/control.h"
#include "asm_fw/flow/branch.h"

#include "asm_fw/security/anti_debug.h"
#include "asm_fw/security/xor.h"

#include "asm_fw/sys/internals.h"
#include "asm_fw/sys/safety.h"
#include "asm_fw/sys/syscall.h"

#include "asm_fw/timer/tsc.h"

#include "asm_fw/atomic/lock.h"
#include "asm_fw/atomic/barrier.h"

#endif