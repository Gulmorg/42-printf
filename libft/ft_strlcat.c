/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 02:49:23 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 15:43:17 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	destlen;
	size_t	srclen;
	size_t	i_s;
	size_t	i_d;

	srclen = ft_strlen(src);
	destlen = ft_strlen(dest);
	i_s = 0;
	i_d = destlen;
	if (destlen < size)
	{
		while (src[i_s] && (destlen + i_s) < (size - 1))
		{
			dest[i_d] = src[i_s];
			i_s++;
			i_d++;
		}
		dest[i_d] = '\0';
	}
	else
		destlen = size;
	return (destlen + srclen);
}
