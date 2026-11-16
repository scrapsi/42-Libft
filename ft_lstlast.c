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
