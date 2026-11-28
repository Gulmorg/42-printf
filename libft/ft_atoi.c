/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 04:13:58 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/27 00:50:51 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	is_space(char c)
{
	return ((c >= 9 && c <= 13) || c == ' ');
}

static long	count_digits(const char *str)
{
	long	digits;

	digits = 1;
	while (*str && *str >= '0' && *str <= '9')
	{
		digits *= 10;
		str++;
	}
	return (digits / 10);
}

int	ft_atoi(const char *str)
{
	int		sign;
	long	digits;
	int		i;
	long	output;

	while (is_space(*str))
		str++;
	sign = 1;
	if (*str == '-')
		sign = -1;
	if (*str == '-' || *str == '+')
		str++;
	digits = count_digits(str);
	i = 0;
	output = 0;
	while (*str && *str >= '0' && *str <= '9')
	{
		i = (*str) - '0';
		output += digits * i;
		digits /= 10;
		str++;
	}
	return (sign * output);
}
