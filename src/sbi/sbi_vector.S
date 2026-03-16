.section .text
.align 4
.global m_trap_entry

m_trap_entry:
csrrw sp, mscratch, sp
addi sp, sp, -512

sd ra, 1*8(sp)
sd gp, 3*8(sp)
sd tp, 4*8(sp)
sd t0, 5*8(sp)
sd t1, 6*8(sp)
sd t2, 7*8(sp)
sd s0, 8*8(sp)
sd s1, 9*8(sp)
sd a0, 10*8(sp)
sd a1, 11*8(sp)
sd a2, 12*8(sp)
sd a3, 13*8(sp)
sd a4, 14*8(sp)
sd a5, 15*8(sp)
sd a6, 16*8(sp)
sd a7, 17*8(sp)
sd s2, 18*8(sp)
sd s3, 19*8(sp)
sd s4, 20*8(sp)
sd s5, 21*8(sp)
sd s6, 22*8(sp)
sd s7, 23*8(sp)
sd s8, 24*8(sp)
sd s9, 25*8(sp)
sd s10, 26*8(sp)
sd s11, 27*8(sp)
sd t3, 28*8(sp)
sd t4, 29*8(sp)
sd t5, 30*8(sp)
sd t6, 31*8(sp)

csrr t0, mscratch
sd t0, 2*8(sp)
csrr t0, mepc
sd t0, 32*8(sp)
csrr t1, mstatus
sd t1, 33*8(sp)

mv a0, sp
csrr a1, mcause
call handle_m_trap

m_trap_exit:
ld t0, 32*8(sp)
csrw mepc, t0

ld t1, 33*8(sp)
csrw mstatus, t1

ld ra, 1*8(sp)
ld gp, 3*8(sp)
ld tp, 4*8(sp)
ld t0, 5*8(sp)
ld t1, 6*8(sp)
ld t2, 7*8(sp)
ld s0, 8*8(sp)
ld s1, 9*8(sp)
ld a0, 10*8(sp)
ld a1, 11*8(sp)
ld a2, 12*8(sp)
ld a3, 13*8(sp)
ld a4, 14*8(sp)
ld a5, 15*8(sp)
ld a6, 16*8(sp)
ld a7, 17*8(sp)
ld s2, 18*8(sp)
ld s3, 19*8(sp)
ld s4, 20*8(sp)
ld s5, 21*8(sp)
ld s6, 22*8(sp)
ld s7, 23*8(sp)
ld s8, 24*8(sp)
ld s9, 25*8(sp)
ld s10, 26*8(sp)
ld s11, 27*8(sp)
ld t3, 28*8(sp)
ld t4, 29*8(sp)
ld t5, 30*8(sp)
ld t6, 31*8(sp)

addi t0, sp, 512
csrw mscratch, t0

ld sp, 2*8(sp)
mret
