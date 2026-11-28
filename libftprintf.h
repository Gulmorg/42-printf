/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 17:31:55 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 22:32:23 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H

# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	print_str(va_list args);
int	print_char(va_list args);
int	print_percent(void);
int	print_int(va_list args);
int	print_uint(va_list args);
int	print_xint(va_list args);
int	print_xint_upper(va_list args);
int	print_ptr(va_list args);

#endif