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

/* #include <stdio.h>

void	del_free(void *content)
{
	free(content);
}

void	*f(void *content)
{
	int	*new_val;

	new_val = malloc(sizeof(int));
	if (!new_val)
		return (NULL);
	*new_val = 2;
	return (new_val);
}

int	main(void)
{
	t_list	*lst;
	t_list	*mapped;
	int		*v1;
	int		*v2;
	int		*v3;

	v1 = malloc(sizeof(int));
	v2 = malloc(sizeof(int));
	v3 = malloc(sizeof(int));
	*v1 = 1;
	*v2 = 2;
	*v3 = 3;
	lst = ft_lstnew(v1);
	ft_lstadd_back(&lst, ft_lstnew(v2));
	ft_lstadd_back(&lst, ft_lstnew(v3));
	mapped = ft_lstmap(lst, f, del_free);
	printf("Original: ");
	while (lst)
	{
		printf("%d -> ", *(int *)(lst->content));
		lst = lst->next;
	}
	printf("\n");
	printf("Mapped:   ");
	while (mapped)
	{
		printf("%d -> ", *(int *)(mapped->content));
		mapped = mapped->next;
	}
	printf("\n");
	return (0);
} */