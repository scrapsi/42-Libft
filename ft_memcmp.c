/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:44:30 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/09 17:09:55 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*string1;
	unsigned char	*string2;
	size_t			index;

	string1 = (unsigned char *)s1;
	string2 = (unsigned char *)s2;
	index = 0;
	while (index < n)
	{
		if (string1[index] != string2[index])
			return (string1[index] - string2[index]);
		index++;
	}
	return (0);
}

/* #include <stdio.h>

int	main(void)
{
	char *src1;
	char *src2;

	src1 = ""Hello, World!"";
	src2 = "Hello Zorld !";
	printf("ft_memcmp(src1, src2, 10) : {%d}\n", ft_memcmp(src1, src2, 10));
	printf("memcmp(src1, src2, 10)    : {%d}\n\n", memcmp(src1, src2, 10));

	printf("ft_memcmp(src1, src1, 5)  : {%d}\n", ft_memcmp(src1, src1, 5));
	printf("memcmp(src1, src1, 5)     : {%d}\n\n", memcmp(src1, src1, 5));

	printf("ft_memcmp(src1, src2, 0)  : {%d}\n", ft_memcmp(src1, src2, 0));
	printf("memcmp(src1, src2, 0)     : {%d}\n", memcmp(src1, src2, 0));

	return (0);
} */