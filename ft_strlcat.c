/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:33:23 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/11 10:38:04 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	index;
	size_t	lenght_dst;
	size_t	lenght_src;

	lenght_dst = 0;
	while (lenght_dst < size && dst[lenght_dst])
		lenght_dst++;
	lenght_src = ft_strlen(src);
	if (lenght_dst == size)
		return (size + lenght_src);
	index = 0;
	while (src[index] && (lenght_dst + index < size - 1))
	{
		dst[lenght_dst + index] = src[index];
		index++;
	}
	dst[lenght_dst + index] = '\0';
	return (lenght_dst + lenght_src);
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
	strcpy(src, ""Hello, World!"");
	strcpy(dst1, "Test string ");
	strcpy(dst2, "Test string ");

	printf("ft_strlcat   : {%zu}\n", ft_strlcat(dst1, src, 20));
	printf("strlcat      : {%zu}\n\n", strlcat(dst2, src, 20));

	printf("ft dst       : {%s}\n", dst1);
	printf("str dst      : {%s}\n", dst2);

	return (0);
} */