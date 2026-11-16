/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:25:07 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/16 16:14:41 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*c_node;
	t_list	*n_node;

	c_node = lst;
	if (!lst || !f)
		return ;
	while (c_node)
	{
		n_node = c_node->next;
		f(c_node->content);
		c_node = n_node;
	}
}

/* #include <stdio.h>

void	ft_set_1(void *content)
{
	*(int *)content = 1;
}

int	main(void)
{
	int var1;
	int var2;
	int var3;
	t_list *node1;
	t_list *node2;
	t_list *node3;
	t_list *tmp;

	var1 = 1;
	var2 = 2;
	var3 = 3;
	node1 = ft_lstnew(&var1);
	node2 = ft_lstnew(&var2);
	node3 = ft_lstnew(&var3);
	node1->next = node2;
	node2->next = node3;
	node3->next = NULL;
	tmp = node1;
	while (tmp)
	{
		printf("%d -> ", *(int *)(tmp->content));
		tmp = tmp->next;
	}
	ft_lstiter(node1, &ft_set_1);
	tmp = node1;
	printf("\n");
	while (tmp)
	{
		printf("%d -> ", *(int *)(tmp->content));
		tmp = tmp->next;
	}

	return (0);
} */