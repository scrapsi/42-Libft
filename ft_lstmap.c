/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:40:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:22:25 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*n_head;
	t_list	*n_node;
	void	*content;

	if (!lst)
		return (NULL);
	if (!f)
		return (ft_lstnew(lst->content));
	n_head = NULL;
	while (lst)
	{
		content = f(lst->content);
		n_node = ft_lstnew(content);
		if (!n_node)
		{
			if (del)
				del(content);
			ft_lstclear(&n_head, del);
			return (NULL);
		}
		ft_lstadd_back(&n_head, n_node);
		lst = lst->next;
	}
	return (n_head);
}
