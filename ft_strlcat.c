/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:33:23 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/12 10:19:53 by baantoin         ###   ########.fr       */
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

/* #include <bsd/string.h>
#include <stdio.h>

int	main(void)
{
	char dst[100] = "";
	const char src[100] = "salut";
	char dst2[100] = "";
	const char src2[100] = "salut";


	printf("ft_strlcat   : {%zu}, dest :{%s}\n\n", ft_strlcat(dst2, src2, 10),
		dst2);
	printf("strlcat      : {%zu}, dest :{%s}\n\n", strlcat(dst, src, 10), dst);

	return (0);
} */