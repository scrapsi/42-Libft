/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:40:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/12 11:28:45 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*c_node;
	t_list	*n_head;
	t_list	*n_tail;

	if (!lst)
		return (NULL);
	if (!f)
		return (ft_lstnew(lst->content));
	n_head = ft_lstnew(f(lst->content));
	if (!n_head)
	{
		(del(n_head));
		return (n_head);
	}
	n_tail = n_head;
	c_node = lst->next;
	while (c_node)
	{
		n_tail->next = ft_lstnew(f(c_node->content));
		n_tail = n_head->next;
		c_node = c_node->next;
	}
	return (n_head);
}

/* int main (void)
{
	return (0);
} */