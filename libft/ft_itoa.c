/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 00:15:19 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/27 01:34:25 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static char	*calc_malloc(int num, int *digits)
{
	char	*output;

	if (num <= 0)
		*digits = 1;
	else
		*digits = 0;
	while (num)
	{
		num /= 10;
		*digits += 1;
	}
	output = malloc(*digits + 1);
	return (output);
}

char	*ft_itoa(int n)
{
	int		digits;
	char	*output;
	long	num;

	output = calc_malloc(n, &digits);
	if (output == NULL)
		return (NULL);
	num = (long) n;
	if (num == 0)
		output[0] = '0';
	if (n < 0)
	{
		num = -num;
		output[0] = '-';
	}
	while (num)
	{
		output[digits - 1] = (num % 10) + '0';
		num /= 10;
		digits--;
	}
	return (output);
}
