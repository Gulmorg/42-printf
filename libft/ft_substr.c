/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:05:42 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 15:53:28 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include "libft.h"

char	*ft_substr(char const *s, t_uint start, size_t l)
{
	size_t	strlen;
	char	*output;
	char	*str;
	size_t	i;

	strlen = ft_strlen(s);
	if (start > strlen)
	{
		output = malloc(1);
		return (output);
	}
	if (start + l > strlen)
		l = strlen - start;
	output = malloc(l + 1);
	if (output == NULL)
		return (NULL);
	str = (char *)(s + start);
	i = 0;
	while (str[i] && i < l)
	{
		output[i] = str[i];
		i++;
	}
	output[i] = '\0';
	return (output);
}
