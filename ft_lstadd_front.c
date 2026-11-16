/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 17:11:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/16 16:12:57 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new || !lst)
		return ;
	new->next = *lst;
	*lst = new;
}

/* #include <stdio.h>

int	main(void)
{
	int var1;
	int var2;
	int var3;
	int var4;

	t_list *node1;
	t_list *node2;
	t_list *node3;
	t_list *tmp;

	var1 = 1;
	var2 = 2;
	var3 = 3;
	var4 = 4;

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
	printf("\n");
	tmp = node1;
	ft_lstadd_front(&node1, ft_lstnew(&var4));
	while (tmp)
	{
		printf("%d -> ", *(int *)(tmp->content));
		tmp = tmp->next;
	}
} */