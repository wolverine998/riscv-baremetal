#ifndef __AIA_IMSIC__
#define __AIA_IMSIC__

#include <stdint.h>

// IMSIC base address for M mode and the doorbell offsets
#define IMSIC_M_BASE 0x24000000
#define IMSIC_SET_EIPNUM_LE 0x000

// IMSIC indirect CSR registers, to be used with *iselect, *ireg
#define CSR_IMSIC_EIDELIVERY 0x70
#define CSR_IMSIC_EITRESHOLD 0x72
#define CSR_IMSIC_EIP0 0x80
#define CSR_IMSIC_EIE0 0xC0

// Helper methods
static inline void imsic_write(uint64_t base, uint32_t offset, uint32_t val) {
  *(volatile uint32_t *)(base + offset) = val;
}

static inline uint32_t imsic_read(uint64_t base, uint32_t offset) {
  return *(volatile uint32_t *)(base + offset);
}

// IMSIC standard methods
void m_init_imsic();

#endif
