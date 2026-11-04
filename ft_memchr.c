/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:33:31 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 15:53:54 by baantoin         ###   ########.fr       */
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
#include <string.h>

int	main(void)
{
	char *src;

	src = "Hello World !";
	ft_memchr(src, 'o', 5);
	printf("ft_memchr(src, 'o', 5) : {%p}\n", ft_memchr(src, 'o', 2));
	printf("memchr(src, 'o', 5)    : {%p}", memchr(src, 'o', 2));
	return (0);
} */