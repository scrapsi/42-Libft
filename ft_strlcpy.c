/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:05:03 by baantoin          #+#    #+#             */
/*   Updated: 2026/11/04 16:09:07 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dsize)
{
	size_t	index;

	index = 0;
	while (index < dsize - 1)
	{
		dst[index] = src[index];
		index++;
	}
	dst[dsize - 1] = '\0';
	return (ft_strlen(src));
}

/* #include <stdio.h>

int main (void)
{
	char	dst[5];
	char	src[] = "Hello World !";

	printf("src lenght : {%zu}\n", ft_strlcpy(dst, src, 5));
	printf("ft_strlcpy(dst, src, 5) : {%s}", dst);
	return (0);
} */