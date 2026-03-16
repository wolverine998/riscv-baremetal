#ifndef __TRAP_FRAME__
#define __TRAP_FRAME__

#include <stdint.h>

typedef struct {
  uint64_t regs[32];
  uint64_t mepc;
  uint64_t mstatus;
} trap_frame_t;

#endif
