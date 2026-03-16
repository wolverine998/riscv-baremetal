#include "../../include/aia-imsic.h"
#include "../../include/csr.h"
#include "../../include/reg.h"
#include "../../include/uart.h"

void sbi_enable_interrupts() {
  set_csr(mie, MIE_MEIE);
  set_csr(mstatus, MSTATUS_MIE);
}

void sbi_main() {
  // 1. Tell CPU where your assembly handler is
  extern void m_trap_entry();
  write_csr(mtvec, (uint64_t)m_trap_entry);
  m_init_imsic();
  sbi_enable_interrupts();

  sbi_printf("Simulating ecall...\n");

  asm volatile("ecall");

  sbi_printf("We are back in main code!\n");

  sbi_printf("Triggering interrupt ID 1\n");
  imsic_write(IMSIC_M_BASE, IMSIC_SET_EIPNUM_LE, 1);
}
