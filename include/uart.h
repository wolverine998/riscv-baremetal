#ifndef __UART__
#define __UART__

#include <stdint.h>

#define UART_BASE 0x10000000
#define UART_THR 0x00
#define UART_LSR 0x05

void sbi_putc(char c);
void sbi_puts(const char *s);
void sbi_puts_old(const char *s);
void sbi_hex(uint64_t value);
void sbi_printf(const char *fmt, ...);

#endif
