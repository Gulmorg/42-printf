/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ptr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:04:41 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 21:28:39 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "libftprintf.h"

static void	copy_as_hex(unsigned char *dest, unsigned long long num)
{
	unsigned char	digit;
	unsigned char	i;

	i = 0;
	while (num)
	{
		digit = (num % 16) + 48;
		if (digit > 57)
			digit += 39;
		dest[i] = digit;
		i++;
		num = (num / 16);
	}
	if (num < 16)
	{
		dest[i] = '0';
		i++;
	}
	if (num == 0)
	{
		dest[i] = '0';
		i++;
	}
}

static int	print_hex(void *ptr)
{
	unsigned long long	num;
	unsigned char		hex_str[16];
	int					i;
	int					counter;

	i = 0;
	counter = 0;
	num = (unsigned long long) ptr;
	while (i < 16)
	{
		hex_str[i] = 0;
		i++;
	}
	copy_as_hex(hex_str, num);
	while (i > 0)
	{
		if (hex_str[i] != 0)
		{
			ft_putchar_fd(hex_str[i - 2], 1);
			counter++;
		}
		i--;
	}
	return (counter - 2);
}

int	print_ptr(va_list args)
{
	void	*ptr;
	int		counter;

	ptr = va_arg(args, void *);
	counter = 2;
	ft_putstr_fd("0x", 1);
	counter += print_hex(ptr);
	return (counter);
}
