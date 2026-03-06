.syntax unified
.cpu cortex-m3
.thumb

.global _estack
.global Reset_Handler

.extern main
.extern SystemInit

/* Vector table */
.section .isr_vector,"a",%progbits
.word _estack
.word Reset_Handler
.word Default_Handler
.word Default_Handler
.word Default_Handler
.word Default_Handler
.word Default_Handler
.word 0
.word 0
.word 0
.word 0
.word Default_Handler
.word Default_Handler
.word 0
.word Default_Handler
.word Default_Handler

/* Reset handler */
.section .text
Reset_Handler:

    /* Copy data from FLASH to RAM */
    ldr r0, =_sdata
    ldr r1, =_edata
    ldr r2, =_etext

copy_data:
    cmp r0, r1
    bge zero_bss
    ldr r3, [r2], #4
    str r3, [r0], #4
    b copy_data

/* Zero initialize BSS */
zero_bss:
    ldr r0, =_sbss
    ldr r1, =_ebss
    movs r2, #0

clear_bss:
    cmp r0, r1
    bge init_system
    str r2, [r0], #4
    add r0, r0, #4
    b clear_bss

init_system:
    bl SystemInit
    bl main

loop:
    b loop

Default_Handler:
    b Default_Handler
