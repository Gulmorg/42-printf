/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xint.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 22:22:24 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 22:31:29 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "libftprintf.h"

static int	put_xnbr_counter(long num, char isupper)
{
	int		counter;

	counter = 0;
	if (num > 15)
		counter += put_xnbr_counter(num / 16, isupper);
	num = (num % 16) + '0';
	if (num > '9')
	{
		if (isupper)
			num += 7;
		else
			num += 39;
		
	}
	ft_putchar_fd(num, 1);
	counter++;
	return (counter);
}

int	print_xint(va_list args)
{
	t_uint	n;
	int		output;

	output = 0;
	n = va_arg(args, t_uint);
	output += put_xnbr_counter(n, 0);
	return (output);
}

int	print_xint_upper(va_list args)
{
	t_uint	n;
	int		output;

	output = 0;
	n = va_arg(args, t_uint);
	output += put_xnbr_counter(n, 1);
	return (output);
}
