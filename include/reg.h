#ifndef __REG__
#define __REG__

#define MIP_MASK(n) (n & 0xFF)
#define MIE_SSIE (1 << 1)
#define MIE_MSIE (1 << 3)
#define MIE_STIE (1 << 5)
#define MIE_MTIE (1 << 7)
#define MIE_SEIE (1 << 9)
#define MIE_MEIE (1 << 11)

#define MCAUSE_INTERRUPT(n) ((n >> 63) & 0x1)
#define MCAUSE_EXCEPTION_CODE(n) (n & 0x7FFFFFFFFFFFFFFF)

#define MCAUSE_M_ECALL 11
#define MCAUSE_S_ECALL 9

// mstatus bits
#define MSTATUS_SIE (1 << 1)
#define MSTATUS_MIE (1 << 3)

#endif
