#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*n_dest;
	unsigned char	*n_src;

	if (dest <= src)
		return (ft_memcpy(dest, src, n));
	n_dest = (unsigned char *)dest;
	n_src = (unsigned char *)src;
	while (n > 0)
	{
		n--;
		n_dest[n] = n_src[n];
	}
	return (dest);
}
