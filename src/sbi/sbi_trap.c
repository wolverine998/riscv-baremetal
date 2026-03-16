#include "../../include/csr.h"
#include "../../include/reg.h"
#include "../../include/trap_frame.h"
#include "../../include/uart.h"

void handle_m_trap(trap_frame_t *frame, uint64_t mcause) {
  int is_interrupt = MCAUSE_INTERRUPT(mcause);
  int exception_code = MCAUSE_EXCEPTION_CODE(mcause);
  if (is_interrupt) { // It's an interrupt
    if (exception_code == 11) {
      uint64_t topei = read_csr(mtopei);

      if (topei != 0) {
        uint32_t identity = (uint32_t)(topei >> 16);
        if (identity == 1) {
          sbi_printf("Success. Received interrupt ID 1\n");
        }
      }

      // clear the pending bit by writing back to mtopei
      write_csr(mtopei, topei);
    }
  } else {
    // ... your existing exception logic ...
    if (exception_code == MCAUSE_M_ECALL) {
      sbi_printf("Environment call from M mode\n");
      frame->mepc += 4;
    }
  }
}
