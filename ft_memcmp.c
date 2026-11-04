/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:44:30 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 11:01:48 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t size)
{
	unsigned char	*n_s1;
	unsigned char	*n_s2;
	size_t			index;

	n_s1 = (unsigned char *)s1;
	n_s2 = (unsigned char *)s2;
	index = 0;
	while (n_s1[index] == n_s2[index])
		index++;
	return (n_s1[index] - n_s2[index]);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	char	*src1;
	char	*src2;

	src1 = "Hello World !";
	src2 = "Hello Zorld !";
	ft_memcmp(src1, src2, 10);
	printf("ft_memcmp(src1, src2, 10) : {%d}\n", ft_memcmp(src1, src2, 10));
	printf("memcmp(src1, src2, 10)    : {%d}", memcmp(src1, src2, 10));
	return (0);
} */