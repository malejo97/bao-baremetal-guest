/**
 * SPDX-License-Identifier: Apache-2.0
 * Copyright (c) Bao Project and Contributors. All rights reserved.
 */

#include <sbi_uart.h>
#include <sbi.h>

bool sbi_uart_init()
{
    return true;
}
void sbi_uart_enable()
{ }

void sbi_uart_putc(const int8_t c)
{
    sbi_console_putchar(c);
}
