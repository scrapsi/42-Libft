/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:30:40 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/12 11:44:30 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*c_node;

	if (!lst)
		return (NULL);
	c_node = lst;
	while (c_node->next != NULL)
		c_node = c_node->next;
	return (c_node);
}

/* #include <stdio.h>

int	main(void)
{
	t_list *head;
	t_list *last;

	head = NULL;
	last = ft_lstlast(head);
	printf("last %p", (void*)last);
	ft_lstadd_front(&head, ft_lstnew("A"));
	last = ft_lstlast(head);
	printf("last %p", (void*)last);
	//ft_lstadd_front(&head, ft_lstnew("B"));
	//ft_lstadd_front(&head, ft_lstnew("C"));
	//printf("%c", (char)ft_lstlast(head));
} */