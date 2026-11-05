/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:33:23 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/05 08:35:05 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	index;
	size_t	dst_len;
	size_t	src_len;

	dst_len = 0;
	while (dst_len < dstsize && dst[dst_len])
		dst_len++;
	src_len = ft_strlen(src);
	if (dst_len == dstsize)
		return (dstsize + src_len);
	index = 0;
	while (src[index] && (dst_len + index < dstsize - 1))
	{
		dst[dst_len + index] = src[index];
		index++;
	}
	dst[dst_len + index] = '\0';
	return (dst_len + src_len);
}

/* #include <bsd/string.h>
#include <stdio.h>

int	main(void)
{
	char src[100];
	char dst1[100];
	char dst2[100];

	src[0] = '\0';
	dst1[0] = '\0';
	dst2[0] = '\0';
	strcpy(src, "Hello World !");
	strcpy(dst1, "Test string ");
	strcpy(dst2, "Test string ");

	printf("ft_strlcat   : {%zu}\n", ft_strlcat(dst1, src, 20));
	printf("strlcat      : {%zu}\n\n", strlcat(dst2, src, 20));

	printf("ft dst       : {%s}\n", dst1);
	printf("str dst      : {%s}\n", dst2);

	return (0);
} */