/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 11:18:31 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/03 10:57:20 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*c_node;
	t_list	*n_node;

	if (!lst)
		return ;
	c_node = *lst;
	while (c_node)
	{
		n_node = c_node->next;
		if (del)
			del(c_node->content);
		free(c_node);
		c_node = n_node;
	}
	*lst = NULL;
}
