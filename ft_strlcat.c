/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:33:23 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 14:07:52 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	l_dst;
	size_t	l_src;

	l_dst = 0;
	if (!src)
		return (ft_strlen(dst));
	if (!dst)
		return (ft_strlen(src));
	while (l_dst < size && dst[l_dst])
		l_dst++;
	l_src = ft_strlen(src);
	if (l_dst == size)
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

/* #include <bsd/str.h>
#include <stdio.h>

int	main(void)
{
	char src[100];
	char dst1[100];
	char dst2[100];

	src[0] = '\0';
	dst1[0] = '\0';
	dst2[0] = '\0';
	strcpy(src, ""Hello, World!"");
	strcpy(dst1, "Test str ");
	strcpy(dst2, "Test str ");

	printf("ft_strlcat   : {%zu}\n", ft_strlcat(dst1, src, 20));
	printf("strlcat      : {%zu}\n\n", strlcat(dst2, src, 20));

	printf("ft dst       : {%s}\n", dst1);
	printf("str dst      : {%s}\n", dst2);

	return (0);
} */