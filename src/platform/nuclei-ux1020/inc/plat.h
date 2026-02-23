#ifndef PLAT_H
#define PLAT_H

#define PLAT_MEM_BASE 0x80200000
#define PLAT_MEM_SIZE 0x4000000

#define PLAT_PLIC_BASE 0x1c000000

#define PLAT_TIMER_FREQ (0x8000ull) //50 MHz

/* Currently not used */
#define PLAT_UART_ADDR (0x10013000) // UART0
#define UART_IRQ_ID (33)

#define CPU_EXT_SSTC 1

#endif
