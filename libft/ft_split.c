/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:30:07 by udoganay          #+#    #+#             */
/*   Updated: 2026/12/02 22:21:04 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static char	is_word_end(char const *s, char c, size_t i)
{
	if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
		return (1);
	return (0);
}

static void	free_arr(char **output)
{
	size_t	i;

	i = 0;
	while (output[i])
	{
		free(output[i]);
		i++;
	}
	free(output);
}

static int	try_populate_arr_step(char const *s, char c, char ***output)
{
	size_t	i;
	size_t	j;
	size_t	i_o;

	i = 0;
	j = 0;
	i_o = 0;
	while (s[i])
	{
		if (((i == 0 && s[i] != c) || (i != 0 && s[i - 1] == c && s[i] != c)))
		{
			while (!is_word_end(s, c, i + j) && s[i + j] != c)
				j++;
			(*output)[i_o] = ft_calloc(j + 2, sizeof(char));
			if ((*output)[i_o] == NULL)
				return (1);
			ft_strlcpy((*output)[i_o], (s + i), j + 2);
			i_o++;
			j = 0;
		}
		i++;
	}
	(*output)[i_o] = NULL;
	return (0);
}

static char	**calc_malloc(char const *s, char c)
{
	size_t	i;
	size_t	j;
	char	**output;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (is_word_end(s, c, i))
			j++;
		i++;
	}
	output = ft_calloc((j + 1), sizeof(char *));
	return (output);
}

char	**ft_split(char const *str, char delim)
{
	char	**output;

	if (str == NULL)
		return (NULL);
	output = calc_malloc(str, delim);
	if (output == NULL)
		return (NULL);
	if (try_populate_arr_step(str, delim, &output))
		free_arr(output);
	return (output);
}
