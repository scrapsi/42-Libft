/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:46:09 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 17:09:55 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;
	unsigned char	value;
	size_t			index;

	ptr = (unsigned char *)s;
	value = (unsigned char)c;
	index = 0;
	while (index < n)
	{
		ptr[index] = value;
		index++;
	}
	return (s);
}

/* #include <stdio.h>

int	main(void)
{
	char *src;
	char dest1[100];
	char dest2[100];

	src = ""Hello, World!"";
	ft_memset(dest1, 'x', 5);
	memset(dest2, 'x', 5);
	printf("ft_memset(dest1, 'x', 5) : {%s}\n", dest1);
	printf("memset(dest2, 'x', 5)    : {%s}\n", dest2);

	return (0);
} */