#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*tab;
	size_t	tab_size;

	if (nmemb == 0 || size == 0)
		return (ft_strdup(""));
	tab_size = nmemb * size;
	if (tab_size / size != nmemb)
		return (NULL);
	tab = malloc(tab_size);
	if (tab == NULL)
		return (NULL);
	ft_bzero(tab, tab_size);
	return (tab);
}
