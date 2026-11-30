/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 11:12:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/17 12:57:59 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst)
		return ;
	if (del)
		del(lst->content);
	free(lst);
}

/* #include <stdio.h>

void	del_free(void *content)
{
	free(content);
}

int	main(void)
{
	int *var1 = malloc(sizeof(int));
	int *var2 = malloc(sizeof(int));
	int *var3 = malloc(sizeof(int));
	t_list *node1;
	t_list *node2;
	t_list *node3;
	t_list *tmp;

	*var1 = 1;
	*var2 = 2;
	*var3 = 3;
	node1 = ft_lstnew(var1);
	node2 = ft_lstnew(var2);
	node3 = ft_lstnew(var3);
	node1->next = node2;
	node2->next = node3;
	node3->next = NULL;

	node1->next = node3;
	ft_lstdelone(node2, del_free);

	tmp = node1;
	while (tmp)
	{
		printf("%d -> ", *(int *)(tmp->content));
		tmp = tmp->next;
	}
	return (0);
} */