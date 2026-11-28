/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 03:46:20 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 15:48:23 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strnstr(const char *str, const char *sub, size_t len)
{
	char	*s;
	size_t	i;
	size_t	i_sub;

	s = (char *) str;
	if (sub[0] == 0)
		return (s);
	i = 0;
	i_sub = 0;
	while (i < len && *s)
	{
		while (*(s + i_sub) == sub[i_sub] && (i + i_sub) < len)
		{
			if (sub[i_sub + 1] == '\0')
				return (s);
			i_sub++;
		}
		i_sub = 0;
		s++;
		i++;
	}
	return ((void *) 0);
}
