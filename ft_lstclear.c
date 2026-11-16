/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 11:18:31 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/16 16:14:03 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*c_node;
	t_list	*n_node;

	c_node = *lst;
	if (!lst)
		return ;
	while (c_node)
	{
		n_node = c_node->next;
		if (!del)
			free(c_node);
		else
		{
			del(c_node->content);
			free(c_node);
		}
		c_node = n_node;
	}
	*lst = NULL;
}

/* #include <stdio.h>

void	del_free(void *content)
{
	free(content);
}

int	main(void)
{
	int		*var1 = malloc(sizeof(int));
	int		*var2 = malloc(sizeof(int));
	int		*var3 = malloc(sizeof(int));
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*tmp;

	*var1 = 1;
	*var2 = 2;
	*var3 = 3;
	node1 = ft_lstnew(var1);
	node2 = ft_lstnew(var2);
	node3 = ft_lstnew(var3);
	node1->next = node2;
	node2->next = node3;
	node3->next = NULL;

	ft_lstclear(&node2, del_free);
	node1->next = NULL;

	tmp = node1;
	while (tmp)
	{
		printf("%d -> ", *(int *)(tmp->content));
		tmp = tmp->next;
	}
	printf("NULL\n");
	ft_lstclear(&node1, del_free);
	return (0);
} */