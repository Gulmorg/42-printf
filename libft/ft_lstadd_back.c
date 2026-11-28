/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:30:21 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/27 03:48:23 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*start;

	start = *lst;
	if ((*lst) == (void *) 0)
		*lst = new;
	while ((*lst)->next)
		(*lst) = (*lst)->next;
	(*lst)->next = new;
	new->next = (void *) 0;
	*lst = start;
}
