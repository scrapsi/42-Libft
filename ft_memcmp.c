/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:44:30 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:29:18 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*n_s1;
	unsigned char	*n_s2;
	size_t			i;

	n_s1 = (unsigned char *)s1;
	n_s2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (n_s1[i] != n_s2[i])
			return (n_s1[i] - n_s2[i]);
		i++;
	}
	return (0);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	char *src1;
	char *src2;

	src1 = "Hello, World!";
	src2 = "Hello Zorld !";
	printf("ft_memcmp(src1, src2, 10) : {%d}\n", ft_memcmp(src1, src2, 10));
	printf("memcmp(src1, src2, 10)    : {%d}\n\n", memcmp(src1, src2, 10));

	printf("ft_memcmp(src1, src1, 5)  : {%d}\n", ft_memcmp(src1, src1, 5));
	printf("memcmp(src1, src1, 5)     : {%d}\n\n", memcmp(src1, src1, 5));

	printf("ft_memcmp(src1, src2, 0)  : {%d}\n", ft_memcmp(src1, src2, 0));
	printf("memcmp(src1, src2, 0)     : {%d}\n", memcmp(src1, src2, 0));

	return (0);
} */