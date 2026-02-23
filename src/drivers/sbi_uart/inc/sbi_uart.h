/**
 * SPDX-License-Identifier: Apache-2.0
 * Copyright (c) Bao Project and Contributors. All rights reserved.
 */

#ifndef __SBI_UART_H__
#define __SBI_UART_H__

#include <core.h>

bool sbi_uart_init(void);
void sbi_uart_enable(void);
void sbi_uart_putc(const int8_t c);

#endif /* __SBI_UART_H__ */
