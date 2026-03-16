#ifndef __CSR_H__
#define __CSR_H__

#include <stdint.h>

// Use 'unsigned long' as it is the native 64-bit type for RV64
#define read_csr(reg)                                                          \
  ({                                                                           \
    uint64_t __tmp;                                                            \
    asm volatile("csrr %0, " #reg : "=r"(__tmp));                              \
    __tmp;                                                                     \
  })

#define write_csr(reg, val)                                                    \
  ({                                                                           \
    uint64_t __val = (uint64_t)(val);                                          \
    asm volatile("csrw " #reg ", %0" : : "rK"(__val));                         \
  })

#define set_csr(reg, bit)                                                      \
  ({                                                                           \
    uint64_t __bit = (uint64_t)(bit);                                          \
    asm volatile("csrs " #reg ", %0" : : "rK"(__bit));                         \
  })

#define clear_csr(reg, bit)                                                    \
  ({                                                                           \
    uint64_t __bit = (uint64_t)(bit);                                          \
    asm volatile("csrc " #reg ", %0" : : "rK"(__bit));                         \
  })

#endif
