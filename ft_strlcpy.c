/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:05:03 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 14:02:10 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (!src)
		return (0);
	if (!dst)
		return (ft_strlen(src));
	if (size == 0)
		return (ft_strlen(src));
	while (src[i] && i < size - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (ft_strlen(src));
}

/* #include <stdio.h>

int	main(void)
{
	char dst1[20];
	char dst2[20];
	char *src;

	src = ""Hello, World!"";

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