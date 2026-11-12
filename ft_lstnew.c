/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 14:52:49 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/12 11:44:12 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (node == NULL)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}

/* #include <stdio.h>

int	main(void)
{
	int content1 = 1;
	t_list *node1 = ft_lstnew(&content1)        ;

	char *content2 = "Hello, World!";
	t_list *node2 = ft_lstnew(content2);

	printf("Test 1: %d\n", *(int *)node1->content);
	printf("Test 2: %s\n", (char *)node2->content);
	return (0);
} */