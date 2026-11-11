/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 11:18:31 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 16:48:53 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*c_node;
	t_list	*n_node;

	c_node = *lst;
	while (c_node)
	{
		n_node = c_node->next;
		if (!del)
			free(c_node);
		else
			ft_lstdelone(c_node, del);
		c_node = n_node;
	}
	*lst = NULL;
}
