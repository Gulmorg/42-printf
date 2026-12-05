/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:30:21 by udoganay          #+#    #+#             */
/*   Updated: 2026/12/02 02:12:43 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *node)
{
	t_list	*last;

	if (lst == NULL || node == NULL)
		return ;
	if ((*lst) == NULL)
		*lst = node;
	else
	{
		last = ft_lstlast(*lst);
		(last)->next = node;
	}
}
