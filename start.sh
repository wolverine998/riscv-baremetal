BIOS=sbi.elf
MACHINE=virt,aia=aplic-imsic
CPU=rv64,h=false
SMP=1
OPTS=

qemu-system-riscv64 -M $MACHINE -cpu $CPU -smp $SMP -nographic -bios $BIOS ${OPTS}
