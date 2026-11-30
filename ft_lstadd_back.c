/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 10:50:47 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/21 12:52:44 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	if (!*lst)
		*lst = new;
	else
		ft_lstlast(*lst)->next = new;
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
	ft_lstadd_back(&node1, ft_lstnew(&var4));
	while (tmp)
	{
		printf("%d -> ", *(int *)(tmp->content));
		tmp = tmp->next;
	}
} */