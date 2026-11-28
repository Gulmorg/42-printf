/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   int.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:43:23 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 21:02:21 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "libftprintf.h"

static int	put_nbr_counter(int n)
{
	long	num;
	int		counter;

	num = (long) n;
	counter = 0;
	if (num < 0)
	{
		ft_putchar_fd('-', 1);
		num = -num;
		counter++;
	}
	if (num > 9)
		counter += put_nbr_counter(num / 10);
	num = (num % 10) + '0';
	ft_putchar_fd(num, 1);
	counter++;
	return (counter);
}

int	print_int(va_list args)
{
	int	output;
	int	n;

	output = 0;
	n = va_arg(args, int);
	output += put_nbr_counter(n);
	return (output);
}
