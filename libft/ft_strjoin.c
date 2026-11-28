/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:24:29 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 15:42:55 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include "libft.h"

static void	strcpy_nn(char *dest, const char *src)
{
	size_t	i;

	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1len;
	size_t	s2len;
	char	*output;

	s1len = ft_strlen(s1);
	s2len = ft_strlen(s2);
	output = malloc(s1len + s2len + 1);
	strcpy_nn(output, s1);
	strcpy_nn(output + s1len, s2);
	output[s1len + s2len] = '\0';
	return (output);
}
