/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ptr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:04:41 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/29 00:13:02 by udoganay         ###   ########.fr       */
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
		digit = (num % 16) + '0';
		if (digit > '9')
			digit += 39;
		dest[i] = digit;
		i++;
		num = (num / 16);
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
	i--;
	while (i >= 0)
	{
		if (hex_str[i] > 0)
		{
			ft_putchar_fd(hex_str[i], 1);
			counter++;
		}
		i--;
	}
	return (counter);
}

int	print_ptr(va_list args)
{
	void	*ptr;
	int		counter;

	ptr = va_arg(args, void *);
	if (ptr == NULL)
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	counter = 2;
	ft_putstr_fd("0x", 1);
	counter += print_hex(ptr);
	return (counter);
}
