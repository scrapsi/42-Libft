/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:05:03 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/18 10:45:06 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	l_src;

	i = 0;
	l_src = ft_strlen(src);
	if (!src)
		return (0);
	if (!dst || !size)
		return (l_src);
	while (src[i] && i < size - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (l_src);
}

/* #include <stdio.h>

int	main(void)
{
	char dst1[20];
	char dst2[20];
	char *src;

	src = "Hello, World!";

	printf("ft_strlcpy(dst1, src, 5) : {%zu}\n", ft_strlcpy(dst1, src, 5));
	printf("strlcpy(dst2, src, 5)    : {%zu}\n", strlcpy(dst2, src, 5));
	printf("ft dst : {%s}\n", dst1);
	printf("dst    : {%s}\n\n", dst2);

	printf("ft_strlcpy(dst1, src, 20) : {%zu}\n", ft_strlcpy(dst1, src, 20));
	printf("strlcpy(dst2, src, 20)    : {%zu}\n", strlcpy(dst2, src, 20));
	printf("ft dst : {%s}\n", dst1);
	printf("dst    : {%s}\n\n", dst2);

	return (0);
} */