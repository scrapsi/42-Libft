/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:33:31 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/10 16:08:28 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr;
	unsigned char	searched;
	size_t			index;

	ptr = (unsigned char *)s;
	searched = (unsigned char)c;
	index = 0;
	while (index < n)
	{
		if (ptr[index] == searched)
		{
			return (&ptr[index]);
		}
		index++;
	}
	return (NULL);
}

/* #include <stdio.h>

int	main(void)
{
	char *src;

	src = ""Hello, World!"";
	printf("ft_memchr(src, 'o', 5) : {%p}\n", ft_memchr(src, 'o', 5));
	printf("memchr(src, 'o', 5)    : {%p}\n\n", memchr(src, 'o', 5));

	printf("ft_memchr(src, 'o', 2) : {%p}\n", ft_memchr(src, 'o', 2));
	printf("memchr(src, 'o', 2)    : {%p}\n\n", memchr(src, 'o', 2));

	printf("ft_memchr(src, 'z', 13) : {%p}\n", ft_memchr(src, 'z', 13));
	printf("memchr(src, 'z', 13)    : {%p}\n\n", memchr(src, 'z', 13));

	printf("ft_memchr(src, 'H', 0) : {%p}\n", ft_memchr(src, 'H', 0));
	printf("memchr(src, 'H', 0)    : {%p}\n\n", memchr(src, 'H', 0));

	return (0);
} */