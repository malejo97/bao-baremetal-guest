#include <sbi_uart.h>
#include <plat.h>


void uart_init(){
    sbi_uart_init();
}

void uart_putc(char c)
{
    sbi_uart_putc(c);
}

char uart_getchar(void)
{
    return (char)('x');
}

void uart_enable_rxirq()
{ }

void uart_clear_rxirq()
{ }
