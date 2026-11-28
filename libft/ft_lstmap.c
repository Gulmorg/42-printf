/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: udoganay <udoganay@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:25:22 by udoganay          #+#    #+#             */
/*   Updated: 2026/11/28 15:18:42 by udoganay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*output;
	t_list	*node;

	output = NULL;
	while (lst)
	{
		node = ft_lstnew(f(lst->content));
		if (node == (NULL))
		{
			ft_lstclear(&output, del);
			return (NULL);
		}
		ft_lstadd_back(&output, node);
		lst = lst->next;
	}
	return (output);
}
