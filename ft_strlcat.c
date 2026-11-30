/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:33:23 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/21 12:53:07 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	l_dst;
	size_t	l_src;

	if (!dst)
		return (ft_strlen(src));
	if (!src)
		return (ft_strlen(dst));
	l_src = ft_strlen(src);
	l_dst = 0;
	while (l_dst < size && dst[l_dst])
		l_dst++;
	if (l_dst == size)
		return (size + l_src);
	i = 0;
	while (src[i] && l_dst + i < size - 1)
	{
		dst[l_dst + i] = src[i];
		i++;
	}
	dst[l_dst + i] = '\0';
	return (l_dst + l_src);
}

/* #include <bsd/string.h>
#include <stdio.h>

int	main(void)
{
	char dst[100] = "d";
	const char src[100] = "";
	char dst2[100] = "d";
	const char src2[100] = "";

	printf("ft_strlcat   : {%zu}, dest :{%s}\n\n", ft_strlcat(dst, src, 10),
		dst2);
	printf("strlcat      : {%zu}, dest :{%s}\n\n", strlcat(dst2, src2, 10),
		dst);

	return (0);
} */