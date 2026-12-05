/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 01:55:45 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/30 23:55:54 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	size_t	i;

	i = ft_strlen(str);
	if (c == '\0')
		return ((char *) str + i);
	while (i)
	{
		if (str[i] == (char) c)
			return ((char *) str + i);
		i--;
	}
	if (str[i] == (char) c)
		return ((char *)(str + i));
	return (NULL);
}
