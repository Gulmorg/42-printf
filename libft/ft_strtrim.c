/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:44:19 by udoganay          #+#    #+#             */
/*   Updated: 2026/12/02 22:26:26 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static char	is_char_in_set(char c, char const *set)
{
	while (*set)
	{
		if (c == *set)
			return (1);
		set++;
	}
	return (0);
}

static int	calculate_size(char const *str, char const *set, size_t *start)
{
	size_t	size;
	size_t	i;

	*start = 0;
	size = ft_strlen(str);
	i = size - 1;
	while (is_char_in_set(str[*start], set))
	{
		(*start)++;
		size--;
	}
	while (is_char_in_set(str[i], set))
	{
		i--;
		if (size != 0)
			size--;
	}
	return (size + 1);
}

char	*ft_strtrim(char const *str, char const *set)
{
	size_t	size;
	size_t	start;
	size_t	i;
	char	*output;

	if (str == NULL || set == NULL)
		return (NULL);
	size = calculate_size(str, set, &start);
	output = malloc(size);
	if (output == NULL)
		return (NULL);
	i = 0;
	while (i + 1 < size)
	{
		output[i] = str[i + start];
		i++;
	}
	output[i] = '\0';
	return (output);
}
