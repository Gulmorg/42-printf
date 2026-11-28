/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:35:06 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 15:42:03 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		srclen;
	char	*dest;

	srclen = 0;
	while (s[srclen])
		srclen++;
	dest = malloc(srclen + 1);
	if (dest == NULL)
		return (NULL);
	ft_strlcpy(dest, s, srclen + 1);
	return (dest);
}
