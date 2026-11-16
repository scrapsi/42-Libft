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
