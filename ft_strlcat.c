#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	l_dst;
	size_t	l_src;

	l_dst = ft_strlen(dst);
	l_src = ft_strlen(src);
	if (!src)
		return (l_dst);
	if (!dst)
		return (l_src);
	if (size <= l_dst)
		return (size + l_src);
	i = 0;
	while (src[i] && (l_dst + i < size - 1))
	{
		dst[l_dst + i] = src[i];
		i++;
	}
	dst[l_dst + i] = '\0';
	return (l_dst + l_src);
}
