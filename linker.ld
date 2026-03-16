ENTRY(_start)

RAM_BASE = 0x80000000;

SECTIONS
{
  . = RAM_BASE;

  .sbi : {
    *sbi_*(.text.boot)
    *sbi_*(.text*)
    *sbi_*(.rodata* .data*)
    *sbi_*(.bss*)
  }

  .sbi_stack (NOLOAD) : {
    . = ALIGN(16);
    . += 0x20000;
    _sbi_stack_top = .;
  }

  .sbi_trap_stack (NOLOAD) : {
    . = ALIGN(16);
    . += 0x3000;
    _sbi_trap_stack = .;
  }
}
