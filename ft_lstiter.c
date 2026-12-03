/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:25:07 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/17 10:43:55 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*c_node;
	t_list	*n_node;

	if (!lst || !f)
		return ;
	c_node = lst;
	while (c_node)
	{
		n_node = c_node->next;
		f(c_node->content);
		c_node = n_node;
	}
}
