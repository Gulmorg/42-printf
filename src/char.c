/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   char.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:12:52 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 20:21:15 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "libftprintf.h"

int	print_char(va_list args)
{
	char	c;

	c = (char) va_arg(args, int);
	ft_putchar_fd(c, 1);
	return (1);
}
