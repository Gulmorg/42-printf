/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:46:05 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 15:16:17 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*o;

	if (nmemb == 0 || size == 0)
		return (malloc(0));
	if (nmemb >= 0x7fffffff || size >= 0x7fffffff)
		return (NULL);
	o = malloc(nmemb * size);
	if (o == NULL)
		return (NULL);
	ft_bzero(o, nmemb * size);
	return (o);
}
