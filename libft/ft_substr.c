/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:05:42 by udoganay          #+#    #+#             */
/*   Updated: 2026/12/03 02:16:25 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char	*ft_substr(char const *s, t_uint start, size_t l)
{
	size_t	strlen;
	char	*output;
	char	*str;

	if (s == NULL)
		return (NULL);
	strlen = ft_strlen(s);
	if (start > strlen)
	{
		output = ft_calloc(1, 1);
		return (output);
	}
	if (start + l > strlen)
		l = strlen - start;
	output = ft_calloc(l + 1, 1);
	if (output == NULL)
		return (NULL);
	str = (char *)(s + start);
	ft_strlcpy(output, str, l + 1);
	return (output);
}
