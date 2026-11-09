/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 14:52:49 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 17:19:04 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*list;

	list = malloc(sizeof(t_list));
	if (list == NULL)
		return (NULL);
	list->content = content;
	list->next = NULL;
	return (list);
}

/* #include <stdio.h>

int	main(void)
{
	int content1 = 1;
	t_list *node1 = ft_lstnew(&content1)        ;

	char *content2 = "Hello, World!";
	t_list *node2 = ft_lstnew(content2);

	printf("Test 1: %p -> %d\n", (void *)node1, *(int *)node1->content);
	printf("Test 2: %p -> %s\n", (void *)node2, (char *)node2->content);

	free(node1);
	free(node2);

	return (0);
} */