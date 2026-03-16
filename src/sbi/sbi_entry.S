.section .text.boot
.global _start

_start:
csrr a0, mhartid
bnez a0, halt

la sp, _sbi_stack_top
li t0, 0x10000
mul t1, a0, t0
sub sp, sp, t1
la t0, _sbi_trap_stack
csrw mscratch, t0
call sbi_main

halt:
wfi
j halt
