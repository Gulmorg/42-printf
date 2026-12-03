/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 17:32:42 by udoganay          #+#    #+#             */
/*   Updated: 2026/12/03 19:21:55 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "libftprintf.h"

static void	identify_token(const char **str, int *counter, va_list args)
{
	(*str)++;
	if (**str == '\0')
		return ;
	else if (**str == '%')
		*counter += print_percent();
	else if (**str == 's')
		*counter += print_str(args);
	else if (**str == 'c')
		*counter += print_char(args);
	else if (**str == 'd' || **str == 'i')
		*counter += print_int(args);
	else if (**str == 'p')
		*counter += print_ptr(args);
	else if (**str == 'u')
		*counter += print_uint(args);
	else if (**str == 'x')
		*counter += print_xint(args);
	else if (**str == 'X')
		*counter += print_xint_upper(args);
	else
	{
		ft_putchar_fd('%', 1);
		(*str)--;
		(*counter)++;
	}
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		counter;

	if (!format)
		return (-1);
	va_start(args, format);
	counter = 0;
	while (*format)
	{
		if (*format == '%')
		{
			identify_token(&format, &counter, args);
			format++;
		}
		else
		{
			ft_putchar_fd(*format, 1);
			format++;
			counter++;
		}
	}
	va_end(args);
	return (counter);
}
