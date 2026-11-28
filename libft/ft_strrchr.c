/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 01:55:45 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 15:51:34 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	char	*s;
	size_t	i;

	s = (char *) str;
	c %= 256;
	i = ft_strlen(s);
	if (c == '\0')
		return (s + i);
	while (i)
	{
		if (s[i] == (char) c)
			return (s + i);
		i--;
	}
	if (s[i] == (char) c)
		return (s + i);
	return ((void *) 0);
}
