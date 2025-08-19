.intel_syntax noprefix
.set MAGIC, 0x1BADB002
.set FLAGS, 0x00000003
.set CHECKSUM, -(MAGIC + FLAGS)

.section .multiboot
.align 4
.long MAGIC
.long FLAGS
.long CHECKSUM

.section .bss
.align 16
stack_bottom:
.skip 1 << 14 # 16 KiB stack
stack_top:

.section .text
.global _start
.type _start, @function
_start:
	mov esp, OFFSET FLAT:stack_top
	call kernel_main

	cli
1:	hlt
	jmp 1b

/*
Set the size of the _start symbol to the current location '.' minus its start.
This is useful when debugging or when you implement call tracing.
*/
.size _start, . - _start
