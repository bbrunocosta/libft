/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 21:08:43 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/23 17:33:45 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*list;
	t_list	*last_node;

	if (!lst || !f || !del)
		return (0);
	list = ft_lstnew(f(lst->content));
	if (!list)
		return (0);
	last_node = list;
	lst = lst->next;
	while (lst)
	{
		last_node->next = ft_lstnew(f(lst->content));
		if (!last_node->next)
		{
			ft_lstclear(&list, del);
			return (0);
		}
		lst = lst->next;
		last_node = last_node->next;
	}
	return (list);
}
