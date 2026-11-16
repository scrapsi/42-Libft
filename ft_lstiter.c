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
